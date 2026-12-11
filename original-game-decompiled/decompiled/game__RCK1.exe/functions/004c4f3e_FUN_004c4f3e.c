
/* ==== FUN_004c4f3e @ 004c4f3e ==== 
 * signature: undefined __stdcall FUN_004c4f3e(int param_1, undefined4 param_2)
 * body: 004c4f3e-004c4f91
 */

void FUN_004c4f3e(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  ushort uVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x3c);
  uVar3 = *puVar1;
  *puVar1 = param_2;
  sVar2 = *(short *)(param_1 + 0x20);
  if (sVar2 == 1) {
    uVar4 = 0x108;
  }
  else {
    uVar4 = 0x208;
    if (4 < sVar2) {
      uVar4 = (-(ushort)(sVar2 == 8) & 0xfc00) + 0x808;
    }
  }
  FUN_004cc23d(param_1,(uint *)param_1,param_1 + 6,param_1 + 6,uVar4);
  *puVar1 = uVar3;
  return;
}


