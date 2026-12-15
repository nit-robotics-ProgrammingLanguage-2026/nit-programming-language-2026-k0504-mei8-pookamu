#include <stdio.h>
int main(void)
{
    int kadu;
    scanf("%d",&kadu);// scanf関数を使用して、キーボードから整数値を入力し、変数kaduに格納する
    int handann=(kadu>=0 && kadu<15 && kadu!=10 && kadu!=11);
    // 変数handannは、kaduが0以上15未満であり、かつ10及び11でないときに1（真）となる条件式を表す
    if(handann==1) // 条件式handannが1（真）の場合、つまりkaduが指定された範囲内である場合に「OK」を出力し、そうでない場合に「NG」を出力する                                              
    {
        printf("OK");
    }else{
        printf("NG");
    }
    return 0;
}
