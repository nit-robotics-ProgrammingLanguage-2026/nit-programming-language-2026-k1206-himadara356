#include <stdio.h>

#define SIZE 10

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = -1;

    int n;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: n 個のキーをオープンアドレス法で挿入し、target を探索して idx と probes を出力 */
         for (int i = 0; i < n; i++)
    {
        int k;
        int count = 0;
        scanf("%d", &k);
        int h = k%10;
              if(table[h] == -1)
              {
                  table[h] = k;
              }
              else
              {
               while(table[h]!= -1&&count<10)
                   {
                         h = (h + 1)% 10;
                         count = count + 1; 
                   }
                  if(count < 10&&table[h] == -1)
                       {
                           table[h] = k;
                       }
              }
                         
    }
    int target;
    scanf("%d",&target);
         int amari = target%10;
         int idx = -1;
         int probes = 0;
              if(table[amari] == target)
              {
                 idx = amari ;
                 probes = probes + 1;
              }
              else
              {
               while(table[amari]!= target&&probes<10&&table[amari] != -1)
                   {
                         amari = (amari + 1)% 10;
                         probes = probes + 1; 
                       if(table[amari] == target)
                       {
                           probes = probes + 1;
                            break;
                       }
                   }
              }
                  if(table[amari] == target)
                       {
                           idx = amari;
                       }
    printf("idx=%d probes=%d",idx,probes);

    return 0;
}
