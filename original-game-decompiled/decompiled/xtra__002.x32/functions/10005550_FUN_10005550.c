
/* ==== FUN_10005550 @ 10005550 ==== 
 * signature: undefined __cdecl FUN_10005550(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 10005550-100055b4
 */

void __cdecl FUN_10005550(undefined4 *param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_10005360(param_1,param_2,param_4);
      return;
    }
    FUN_10005490(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_100051e0(param_1,param_2,param_4,param_5);
  return;
}


