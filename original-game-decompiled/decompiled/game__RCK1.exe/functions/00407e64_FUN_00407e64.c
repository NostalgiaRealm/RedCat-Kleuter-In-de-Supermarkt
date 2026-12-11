
/* ==== FUN_00407e64 @ 00407e64 ==== 
 * signature: undefined __stdcall FUN_00407e64(int * param_1)
 * body: 00407e64-00407ee3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407e64(int *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  puVar1 = (undefined1 *)*param_1;
  uVar2 = *(undefined4 *)(param_1[3] + 0x26);
  uVar3 = *(undefined4 *)(param_1[3] + 0x2a);
  *puVar1 = 0x10;
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar1 + 4);
  bVar4 = DAT_00536418;
  if (DAT_00536414 == 2) {
    bVar4 = DAT_00536418 | 0x40;
  }
  puVar1[1] = bVar4;
  puVar1[2] = 0xff;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1 + 0xc) = _DAT_0052f6f6;
  sStack_6 = (short)((uint)uVar3 >> 0x10);
  sStack_a = (short)((uint)uVar2 >> 0x10);
  *(short *)(puVar1 + 0x12) = sStack_6 - sStack_a;
  local_8 = (short)uVar3;
  local_c = (short)uVar2;
  *(short *)(puVar1 + 0x10) = local_8 - local_c;
  param_1[2] = (int)&DAT_0052f6f6;
  FUN_00407a46(param_1);
  return;
}


