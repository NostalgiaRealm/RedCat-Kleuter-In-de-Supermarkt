
/* ==== FUN_0051f09f @ 0051f09f ==== 
 * signature: uint __stdcall FUN_0051f09f(int param_1, ushort param_2)
 * body: 0051f09f-0051f174
 */

uint FUN_0051f09f(int param_1,ushort param_2)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  uint3 extraout_var;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  
  uVar6 = param_2 & *(short *)(param_1 + 0x97a) - 1U;
  iVar5 = (int)(short)uVar6;
  piVar3 = *(int **)(iVar5 * 0xb2 + 0x980 + param_1);
  if (piVar3 != (int *)0x0) {
    piVar3[0xb] = 0;
  }
  if ((DAT_00536d98 != (int *)0x0) &&
     (puVar1 = (uint *)DAT_00536d98[iVar5], piVar3 = DAT_00536d98, puVar1 != (uint *)0x0)) {
    FUN_004e32cc(puVar1);
    piVar3 = (int *)FUN_0050ca20((uint)puVar1);
    DAT_00536d98[iVar5] = 0;
  }
  bVar2 = false;
  if (DAT_0052e5dc == '\0') {
    piVar3 = (int *)0x0;
    piVar4 = DAT_00536d98;
    if (0 < DAT_0052bfdc) {
      do {
        if (*piVar4 != 0) {
          bVar2 = true;
          break;
        }
        piVar3 = (int *)((int)piVar3 + 1);
        piVar4 = piVar4 + 1;
      } while ((int)piVar3 < DAT_0052bfdc);
    }
    if (!bVar2) {
      FUN_0051fecc();
      piVar3 = (int *)((uint)extraout_var << 8);
    }
  }
  if ((((*(int *)(param_1 + 0x16) != 0) &&
       (piVar3 = (int *)FUN_0051f91f(param_1,uVar6), piVar3 == (int *)0x0)) &&
      (piVar3 = (int *)FUN_00520746(param_1), (short)piVar3 == 0)) &&
     (*(int *)(param_1 + 0x174c) != 0)) {
    piVar3 = (int *)FUN_0051e5ca(param_1);
  }
  return (uint)piVar3 & 0xffff0000;
}


