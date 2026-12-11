
/* ==== FUN_00414997 @ 00414997 ==== 
 * signature: uint __stdcall FUN_00414997(uint * param_1)
 * body: 00414997-00414a0e
 */

uint FUN_00414997(uint *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_var;
  short sVar5;
  uint *local_8;
  
  sVar5 = 0;
  uVar2 = FUN_004c0066(0);
  local_8 = (uint *)FUN_00504cda(0);
  FUN_004c0066(uVar2);
  do {
    iVar3 = (int)sVar5;
    sVar5 = sVar5 + 1;
    iVar1 = *(int *)((int)&DAT_00524130 + iVar3 * 6);
    if (iVar1 == 0) {
      uVar4 = 0;
      break;
    }
    uVar4 = FUN_00436d24((int *)&local_8,iVar1);
    if (0 < (int)uVar4) {
      uVar4 = FUN_004148b3(param_1,(&DAT_00524134)[iVar3 * 3],local_8);
      return uVar4;
    }
  } while (uVar4 == 0xffffff9a);
  FUN_00435af9(&local_8);
  return CONCAT22(extraout_var,(short)uVar4);
}


