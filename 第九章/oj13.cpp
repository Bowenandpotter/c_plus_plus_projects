// 一天里发生了两件好事：擦黑板 与 捡钱包，且由 A、B、C、D、E 中两位不同的人分别完成。
// 他们各说两句话：
// A：① 擦黑板的人不是我。② 捡钱包的人是 C。
// B：① 擦黑板的是 D。② 捡钱包的人不是 E。
// C：① 擦黑板的是 B。② 捡钱包的人不是 A。
// D：① 这两件好事都不是 A 或 B 做的。② 擦黑板的人不是 C。
// E：① 捡钱包的是 D，或者擦黑板的是 E。② 擦黑板的人不是 A。
// 已知每个人的话恰好一真一假。请问谁擦了黑板？谁捡到了钱包？

#include <iostream>
using namespace std;

int main()
{
    int blackboard,wallet;
    //blackboard,wallet取1/2/3/4/5分别表示是a/b/c/d/e做的这件事
    for(blackboard=1;blackboard<=5;blackboard++)
    {
        for(wallet=1;wallet<=5;wallet++)
        {
            int a=(blackboard!=1)+(wallet==3);
            int b=(blackboard==4)+(wallet!=5);
            int c=(blackboard==2)+(wallet!=1);
            int d=(blackboard!=1&&blackboard!=2&&wallet!=1&&wallet!=2)+(blackboard!=3);
            int e=(blackboard==5||wallet==4)+(blackboard!=1);
            if(a==1&&b==1&&c==1&&d==1&&e==1)
            {
                cout<<char('A'+blackboard-1)<<endl;
                cout<<char('A'+wallet-1);
            }
        }
    }
    return 0;
}