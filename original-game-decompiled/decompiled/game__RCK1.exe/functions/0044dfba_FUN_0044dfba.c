
/* ==== FUN_0044dfba @ 0044dfba ==== 
 * signature: undefined4 __stdcall FUN_0044dfba(undefined4 param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 0044dfba-0044dfe7
 */

undefined4 FUN_0044dfba(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00507030(param_2,(int *)(param_4 + 4));
  uVar2 = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(param_4 + 0x122) = 1;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


