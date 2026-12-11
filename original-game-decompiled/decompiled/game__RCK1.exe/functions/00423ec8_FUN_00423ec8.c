
/* ==== FUN_00423ec8 @ 00423ec8 ==== 
 * signature: byte __stdcall FUN_00423ec8(int param_1, uint * param_2, uint param_3)
 * body: 00423ec8-00424008
 */

byte FUN_00423ec8(int param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint *extraout_EAX;
  int iVar2;
  void *_Dst;
  byte bVar3;
  uint uVar4;
  byte *_Src;
  size_t _Size;
  byte *local_10;
  uint local_c;
  uint *local_8;
  
  local_c = param_3;
  uVar4 = 0;
  local_10 = (byte *)0x0;
  FUN_0042386a(param_1);
  FUN_00426567(param_1);
  iVar2 = *(int *)(*(int *)(param_1 + 0x16) + 4);
  *(int *)(param_1 + 0x8e) = iVar2;
  puVar1 = (uint *)FUN_0050471d(iVar2 << 2,2);
  *(uint **)(param_1 + 0x8a) = puVar1;
  if (puVar1 == (uint *)0x0) {
    bVar3 = 0xd1;
    *(undefined4 *)(param_1 + 0x8e) = 0;
  }
  else {
    uVar4 = FUN_005050ac(puVar1);
    local_10 = (byte *)FUN_005050ac(param_2);
    while ((0 < (int)local_c &&
           (FUN_00424337(local_10,&local_10,local_c,(int *)&local_c), local_8 = extraout_EAX,
           (int)extraout_EAX < *(int *)(param_1 + 0x8e)))) {
      iVar2 = FUN_0042645d(param_1,(int)extraout_EAX);
      if (local_c < *(uint *)(iVar2 + 4)) break;
      puVar1 = (uint *)FUN_0050471d(*(uint *)(iVar2 + 4),3);
      *(uint **)(uVar4 + (int)local_8 * 4) = puVar1;
      local_8 = puVar1;
      if (puVar1 == (uint *)0x0) {
        bVar3 = 0xd1;
        goto LAB_00423fc5;
      }
      _Size = *(size_t *)(iVar2 + 4);
      _Src = local_10;
      _Dst = (void *)FUN_005050ac(puVar1);
      FID_conflict__memcpy(_Dst,_Src,_Size);
      FUN_005050d2(local_8);
      local_10 = local_10 + *(int *)(iVar2 + 4);
      local_c = local_c - *(int *)(iVar2 + 4);
    }
    bVar3 = (local_c == 0) - 1U & 0xd0;
  }
LAB_00423fc5:
  if (local_10 != (byte *)0x0) {
    FUN_005050d2(param_2);
  }
  if (uVar4 != 0) {
    FUN_005050d2(*(uint **)(param_1 + 0x8a));
  }
  if (bVar3 != 0) {
    FUN_0042386a(param_1);
  }
  FUN_0042658d(param_1);
  return bVar3;
}


