
/* ==== FUN_004b3e3b @ 004b3e3b ==== 
 * signature: int __stdcall FUN_004b3e3b(undefined4 * param_1, short * param_2)
 * body: 004b3e3b-004b3eb6
 */

int FUN_004b3e3b(undefined4 *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  sVar3 = 1;
  *(undefined4 *)((int)param_1 + 0x142) = 1;
  iVar1 = *(int *)(*DAT_0052b1c0 + 8);
  if (0 < iVar1) {
    do {
      puVar4 = (undefined4 *)(sVar3 * 0x168 + -0x154 + *DAT_0052b1c0);
      if (puVar4[1] == 0) {
        for (iVar1 = 0x5a; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_1;
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
        }
        goto LAB_004b3e9e;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= iVar1);
  }
  FUN_004b3d8f();
  iVar1 = FUN_004fd404(DAT_0052b1c0,param_1);
  if (iVar1 == 0) {
    iVar2 = (int)DAT_0052c568;
  }
  FUN_004b3d7d();
LAB_004b3e9e:
  *param_2 = sVar3;
  return iVar2;
}


