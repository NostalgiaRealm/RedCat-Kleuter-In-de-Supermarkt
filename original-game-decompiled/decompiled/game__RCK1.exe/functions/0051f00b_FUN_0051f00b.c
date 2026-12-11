
/* ==== FUN_0051f00b @ 0051f00b ==== 
 * signature: uint __stdcall FUN_0051f00b(int param_1, ushort param_2)
 * body: 0051f00b-0051f09e
 */

uint FUN_0051f00b(int param_1,ushort param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint3 extraout_var;
  int iVar4;
  ushort uVar5;
  
  bVar1 = false;
  uVar5 = param_2 & *(short *)(param_1 + 0x97a) - 1U;
  piVar2 = (int *)((short)uVar5 * 0xb2);
  *(undefined4 *)((int)piVar2 + param_1 + 0x97c) = 0;
  if (DAT_0052e5dc == '\0') {
    iVar4 = 0;
    piVar3 = DAT_00536d98;
    if (0 < DAT_0052bfdc) {
      do {
        if (*piVar3 != 0) {
          bVar1 = true;
          piVar2 = piVar3;
          break;
        }
        piVar2 = piVar3 + 1;
        iVar4 = iVar4 + 1;
        piVar3 = piVar2;
      } while (iVar4 < DAT_0052bfdc);
    }
    if (!bVar1) {
      FUN_0051fecc();
      piVar2 = (int *)((uint)extraout_var << 8);
    }
  }
  if ((((*(int *)(param_1 + 0x16) != 0) &&
       (piVar2 = (int *)FUN_0051f91f(param_1,uVar5), piVar2 == (int *)0x0)) &&
      (piVar2 = (int *)FUN_00520746(param_1), (short)piVar2 == 0)) &&
     (*(int *)(param_1 + 0x174c) != 0)) {
    piVar2 = (int *)FUN_0051e5ca(param_1);
  }
  return (uint)piVar2 & 0xffff0000;
}


