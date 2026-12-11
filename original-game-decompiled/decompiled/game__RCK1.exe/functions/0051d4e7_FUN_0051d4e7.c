
/* ==== FUN_0051d4e7 @ 0051d4e7 ==== 
 * signature: uint __stdcall FUN_0051d4e7(int * param_1, ushort param_2)
 * body: 0051d4e7-0051d57c
 */

uint FUN_0051d4e7(int *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  
  FUN_0051d2d1((int)param_1);
  uVar5 = param_2 & *(short *)((int)param_1 + 0x97a) - 1U;
  iVar1 = (short)uVar5 * 0xb2;
  iVar2 = *(int *)(iVar1 + 0x980 + (int)param_1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 0;
  }
  piVar4 = (int *)((int)param_1 + iVar1 + 0x984);
  FUN_0051db16((int)param_1);
  iVar2 = *piVar4;
  while (iVar2 != 0) {
    FUN_0051d9d9(param_1,(int *)*piVar4);
    iVar2 = *piVar4;
  }
  if ((((*(int *)((int)param_1 + 0x16) != 0) &&
       (iVar2 = FUN_0051dcaa((int)param_1,uVar5), iVar2 == 0)) &&
      (uVar3 = FUN_00520746((int)param_1), (short)uVar3 == 0)) && (param_1[0x5d3] != 0)) {
    FUN_0051e5ca((int)param_1);
  }
  uVar3 = FUN_0051d3f3(param_1);
  return uVar3 & 0xffff0000;
}


