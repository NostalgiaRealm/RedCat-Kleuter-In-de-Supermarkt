
/* ==== FUN_00435c59 @ 00435c59 ==== 
 * signature: undefined __stdcall FUN_00435c59(undefined4 * param_1, int * param_2)
 * body: 00435c59-00435ce1
 */

void FUN_00435c59(undefined4 *param_1,int *param_2)

{
  short *psVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  if (param_2 != (int *)0x0) {
    local_8 = *(undefined4 *)(*param_2 + 0x3e);
    FUN_00435af9(&local_8);
    iVar4 = FUN_00504d10((int)param_1);
    if (32000 < iVar4) {
      FUN_00504d85(param_1,32000);
    }
    *(undefined4 **)(*param_2 + 0x3e) = param_1;
    uVar2 = FUN_00504d10((int)param_1);
    *(undefined2 *)(*param_2 + 0x3c) = uVar2;
    puVar5 = (undefined4 *)FUN_004f3cfd(param_2);
    if (puVar5 != (undefined4 *)0x0) {
      if (1 < *(short *)*puVar5) {
        FUN_00504d85(puVar5,0x1c);
        *(undefined2 *)*puVar5 = 1;
      }
      psVar1 = (short *)*puVar5;
      if (0 < *psVar1) {
        sVar3 = FUN_00504d10((int)param_1);
        psVar1[0xc] = sVar3 + 1;
      }
    }
  }
  return;
}


