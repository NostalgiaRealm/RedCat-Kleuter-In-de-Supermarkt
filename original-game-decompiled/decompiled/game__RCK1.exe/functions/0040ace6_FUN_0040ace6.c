
/* ==== FUN_0040ace6 @ 0040ace6 ==== 
 * signature: undefined4 __stdcall FUN_0040ace6(undefined4 * param_1)
 * body: 0040ace6-0040adc7
 */

uint FUN_0040ace6(undefined4 *param_1)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  int iVar7;
  
  psVar1 = (short *)(param_1 + 3);
  uVar5 = (uint)*psVar1;
  if (uVar5 == 0) {
LAB_0040adbf:
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    if (uVar5 == 1) {
      uVar5 = FUN_004b64e8((int *)*param_1);
      *psVar1 = 2;
      puVar2 = param_1 + 1;
      iVar7 = *puVar2 - uVar5;
      if (iVar7 < 1) {
        *psVar1 = 4;
        param_1[2] = param_1[2] - iVar7;
        *puVar2 = uVar5;
      }
      else {
        if ((*(char *)(param_1 + 4) != '\0') && (iVar3 = param_1[2], 0 < iVar3)) {
          if (iVar7 < iVar3) {
            *psVar1 = 4;
            param_1[2] = iVar3 - iVar7;
            *puVar2 = uVar5;
          }
          else {
            param_1[2] = 0;
            *puVar2 = *puVar2 - iVar3;
          }
        }
        uVar5 = FUN_004b64b8((DWORD *)*param_1,*puVar2 - uVar5);
      }
LAB_0040ad1c:
      if (*psVar1 != 4) goto LAB_0040adbf;
      FUN_004b64db((undefined4 *)*param_1);
      uVar6 = FUN_0043cba7(param_1[1],*(short *)((int)param_1 + 0xe));
    }
    else {
      if (uVar5 == 2) {
        bVar4 = FUN_004b6498((int *)*param_1);
        uVar5 = CONCAT31(extraout_var,bVar4);
        if (bVar4) {
          *psVar1 = 4;
        }
        goto LAB_0040ad1c;
      }
      if (uVar5 == 3) {
        return CONCAT31((int3)(char)((ushort)*psVar1 >> 8),1);
      }
      if (uVar5 != 4) goto LAB_0040ad1c;
      *psVar1 = 3;
      uVar6 = 0;
    }
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5;
}


