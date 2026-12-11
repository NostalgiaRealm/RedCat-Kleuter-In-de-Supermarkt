
/* ==== FUN_0050ca50 @ 0050ca50 ==== 
 * signature: undefined4 * __fastcall FUN_0050ca50(ushort param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 0050ca50-0050cb6c
 */

/* WARNING: Removing unreachable block (ram,0x0050ca67) */

undefined4 * __fastcall FUN_0050ca50(ushort param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  while (puVar2 = FUN_0050e320(0x1000,param_4 & 0xfffffffb | 0x1000), puVar2 == (undefined4 *)0x0) {
    iVar3 = FUN_0050f4f0(0,2);
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
  }
  uVar4 = 0;
  do {
    uVar1 = (short)uVar4 + 1;
    puVar2[uVar4] = 0;
    uVar4 = (uint)uVar1;
  } while (uVar1 < 5);
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined2 *)(puVar2 + 8) = 0xbead;
  *(ushort *)((int)puVar2 + 0x22) = (ushort)param_4 & 0xfffd;
  puVar2[9] = 0;
  *(undefined2 *)(puVar2 + 10) = 0x4000;
  *(undefined2 *)((int)puVar2 + 0x2a) = 0x1000;
  puVar2[0xb] = 0x1000;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0xfffffffe;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x14] = 0;
  puVar2[0x12] = 0;
  puVar2[0x11] = &PTR_FUN_0052c830;
  puVar2[0x10] = DAT_0052c834;
  DAT_0052c834 = puVar2;
  iVar3 = FUN_0050cc30((int)puVar2,param_1);
  if (iVar3 == 0) {
    FUN_0050cce0(puVar2);
    return (undefined4 *)0x0;
  }
  if (param_2 != 0) {
    FUN_0050cf40(puVar2,(uint)param_1 * param_2,1);
  }
  return puVar2;
}


