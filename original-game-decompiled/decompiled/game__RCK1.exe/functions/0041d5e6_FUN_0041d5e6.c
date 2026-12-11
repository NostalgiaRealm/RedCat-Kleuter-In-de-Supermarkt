
/* ==== FUN_0041d5e6 @ 0041d5e6 ==== 
 * signature: undefined __stdcall FUN_0041d5e6(int * param_1)
 * body: 0041d5e6-0041d64b
 */

void FUN_0041d5e6(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  short local_c;
  undefined4 local_8;
  
  iVar1 = *param_1;
  local_8._2_2_ = (short)((uint)*(undefined4 *)(iVar1 + 0x14) >> 0x10);
  local_c = (short)*(undefined4 *)(iVar1 + 0x10);
  if (*(char *)(iVar1 + 0x21) == '\x01') {
    local_8 = CONCAT22(local_8._2_2_ + 0x10,*(short *)(iVar1 + 0x26) + local_c);
    uVar3 = local_8;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    if (*(char *)(iVar1 + 0x21) == '\x02') {
      local_8 = CONCAT22(local_8._2_2_,*(short *)(iVar1 + 0x26) + local_c);
      uVar3 = local_8;
    }
  }
  local_8 = uVar3;
  puVar2 = *(undefined4 **)((int)param_1 + 0x16);
  *puVar2 = *(undefined4 *)(iVar1 + 0x10);
  puVar2[1] = local_8;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  return;
}


