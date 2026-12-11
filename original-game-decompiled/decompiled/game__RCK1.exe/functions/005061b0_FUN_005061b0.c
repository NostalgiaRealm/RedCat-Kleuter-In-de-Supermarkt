
/* ==== FUN_005061b0 @ 005061b0 ==== 
 * signature: undefined4 __cdecl FUN_005061b0(int param_1, uint param_2, uint * param_3)
 * body: 005061b0-0050629a
 */

undefined4 __cdecl FUN_005061b0(int param_1,uint param_2,uint *param_3)

{
  short sVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t _Size;
  uint *local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  puVar2 = FUN_005062a0(param_1,param_2,(int *)&local_10);
  if (puVar2 != (uint *)0x0) {
    local_c = *puVar2;
    local_8 = puVar2[1];
    local_4 = puVar2[2];
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    uVar3 = FUN_005063e0(param_1,(int)&local_c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (*(short *)(param_1 + 0x14) == *(short *)(param_1 + 0x16)) {
    uVar3 = FUN_005062f0(param_1,4,(int *)&local_10);
    if ((char)uVar3 == '\0') {
      uVar4 = FUN_005063e0(param_1,(int)param_3);
      return uVar4 & 0xffffff00;
    }
  }
  sVar1 = *(short *)(param_1 + 0x16);
  *(short *)(param_1 + 0x16) = sVar1 + 1;
  _Size = ((*(int *)(param_1 + 0x18) - (int)local_10) / 0xc + (int)sVar1) * 0xc;
  if (0 < (int)_Size) {
    FID_conflict__memcpy(local_10 + 3,local_10,_Size);
  }
  uVar4 = *param_3;
  *local_10 = uVar4;
  local_10[1] = param_3[1];
  local_10[2] = param_3[2];
  return CONCAT31((int3)(uVar4 >> 8),1);
}


