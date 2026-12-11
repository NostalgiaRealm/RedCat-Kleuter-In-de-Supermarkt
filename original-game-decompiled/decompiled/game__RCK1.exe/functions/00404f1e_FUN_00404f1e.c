
/* ==== FUN_00404f1e @ 00404f1e ==== 
 * signature: undefined __stdcall FUN_00404f1e(int * param_1, int param_2, undefined4 param_3)
 * body: 00404f1e-00404f7e
 */

void FUN_00404f1e(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  uVar2 = FUN_004f9529(*param_1,*puVar1);
  if ((0 < (short)uVar2) && (puVar1[4] == 0)) {
    *(ushort *)((int)puVar1 + 0xe) = uVar2;
    *(undefined4 *)((int)puVar1 + 10) = *(undefined4 *)((int)puVar1 + 6);
    puVar1[4] = param_1;
    puVar1[5] = param_3;
  }
  return;
}


