
/* ==== FUN_004fbfb4 @ 004fbfb4 ==== 
 * signature: undefined __stdcall FUN_004fbfb4(int param_1, short param_2)
 * body: 004fbfb4-004fc02e
 */

void FUN_004fbfb4(int param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  short local_6;
  
  puVar2 = *(uint **)(param_1 + 0x10);
  uVar4 = FUN_004f0a94(param_2,(int *)puVar2);
  sVar5 = (short)uVar4 - *(short *)*puVar2;
  sVar3 = FUN_004fb1f9(puVar2);
  sVar1 = *(short *)(param_1 + 0x2e);
  if (sVar1 < sVar3) {
    if ((int)sVar3 - (int)sVar5 < (int)sVar1) {
      local_6 = sVar3 - sVar1;
      goto LAB_004fc01e;
    }
    if (sVar1 < sVar3) {
      FUN_004fbf13(param_1,&local_6,sVar5 - sVar1 / 2);
      goto LAB_004fc01e;
    }
  }
  local_6 = 0;
LAB_004fc01e:
  *(short *)(param_1 + 0x24) = local_6;
  return;
}


