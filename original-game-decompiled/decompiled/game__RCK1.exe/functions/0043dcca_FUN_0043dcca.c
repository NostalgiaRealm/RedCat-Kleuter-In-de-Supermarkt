
/* ==== FUN_0043dcca @ 0043dcca ==== 
 * signature: undefined __stdcall FUN_0043dcca(undefined2 * param_1)
 * body: 0043dcca-0043de42
 */

void FUN_0043dcca(undefined2 *param_1)

{
  ushort uVar1;
  UINT UVar2;
  char cVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  char local_128 [260];
  uint local_24 [2];
  char local_1a;
  
  _memset(local_128,0,0x104);
  FUN_0040d7be(local_128);
  if (local_128[0] == '\0') {
    *param_1 = 0;
    param_1[1] = 0x5dc;
    param_1[2] = 0x9c4;
    param_1[3] = 2;
    FUN_0050f820((uint *)(param_1 + 4),(uint *)s_MACRMX32_DLL_00528b14);
    *(undefined4 *)(param_1 + 0x86) = 0x60c20000;
    *(undefined4 *)(param_1 + 0x88) = 0xa79788d6;
    *(undefined4 *)(param_1 + 0x8a) = 0xd85cc184;
    *(undefined4 *)(param_1 + 0x8c) = 0xffffed02;
  }
  else {
    UVar2 = GetPrivateProfileIntA(s_Sound_00528b60,s_SpoolBufferAlloc_00528b68,0,local_128);
    *param_1 = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00528b60,s_HighSpoolBufferMs_00528b4c,0x5dc,local_128);
    param_1[1] = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00528b60,s_LowSpoolBufferMs_00528b38,0x9c4,local_128);
    param_1[2] = (short)UVar2;
    UVar2 = GetPrivateProfileIntA(s_Sound_00528b60,s_SpoolBufferCount_00528b24,2,local_128);
    param_1[3] = (ushort)UVar2;
    if (10 < (ushort)UVar2) {
      param_1[3] = 10;
    }
    cVar3 = '\0';
    GetPrivateProfileStringA
              (s_Sound_00528b60,s_DLLName_00528b0c,s_MACRMX32_DLL_00528b14,(LPSTR)(param_1 + 4),
               0x104,local_128);
    puVar4 = &DAT_00524680;
    puVar5 = param_1 + 0x86;
    FUN_0050f820(local_24,(uint *)s_SoundLevel0_00528b00);
    do {
      local_1a = cVar3 + '0';
      cVar3 = cVar3 + '\x01';
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      UVar2 = GetPrivateProfileIntA(s_Sound_00528b60,(LPCSTR)local_24,(uint)uVar1,local_128);
      *puVar5 = (short)UVar2;
      puVar5 = puVar5 + 1;
    } while (puVar4 < &DAT_00524690);
  }
  return;
}


