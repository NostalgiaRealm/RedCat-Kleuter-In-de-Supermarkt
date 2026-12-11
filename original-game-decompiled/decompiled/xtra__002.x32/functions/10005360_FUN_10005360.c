
/* ==== FUN_10005360 @ 10005360 ==== 
 * signature: char * __cdecl FUN_10005360(undefined4 * param_1, char * param_2, uint param_3)
 * body: 10005360-100053c5
 */

char * __cdecl FUN_10005360(undefined4 *param_1,char *param_2,uint param_3)

{
  int local_28;
  int local_24;
  char local_18 [24];
  
  FUN_100084c0(*param_1,param_1[1],&local_28,local_18);
  FUN_10008420(param_2 + (local_28 == 0x2d),local_24 + param_3,(int)&local_28);
  FUN_100053d0(param_2,param_3,&local_28,'\0');
  return param_2;
}


