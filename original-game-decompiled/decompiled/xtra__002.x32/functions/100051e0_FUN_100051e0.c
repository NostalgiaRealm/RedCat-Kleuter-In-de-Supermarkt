
/* ==== FUN_100051e0 @ 100051e0 ==== 
 * signature: undefined1 * __cdecl FUN_100051e0(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 100051e0-10005252
 */

undefined1 * __cdecl FUN_100051e0(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int local_28 [4];
  char local_18 [24];
  
  FUN_100084c0(*param_1,param_1[1],local_28,local_18);
  FUN_10008420(param_2 + (uint)(local_28[0] == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)local_28
              );
  FUN_10005260(param_2,param_3,param_4,local_28,'\0');
  return param_2;
}


