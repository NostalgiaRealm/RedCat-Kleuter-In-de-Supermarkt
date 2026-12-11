
/* ==== FUN_004f3d14 @ 004f3d14 ==== 
 * signature: undefined __stdcall FUN_004f3d14(int * param_1)
 * body: 004f3d14-004f3d55
 */

void FUN_004f3d14(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (*DAT_005387d0 != 0)) {
    iVar1 = FUN_004f3cfd(param_1);
    if ((iVar1 != 0) && (*DAT_005386ec != 0)) {
      puVar2 = (undefined4 *)*DAT_005386f0;
    }
  }
  FUN_004f09db(param_1,puVar2,1);
  return;
}


