
/* ==== FUN_0051e06c @ 0051e06c ==== 
 * signature: undefined __stdcall FUN_0051e06c(int param_1)
 * body: 0051e06c-0051e19c
 */

void FUN_0051e06c(int param_1)

{
  MMRESULT MVar1;
  int iVar2;
  HMODULE hModule;
  HRSRC hResInfo;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  tagWAVEOUTCAPSA local_54;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  short *local_c;
  HGLOBAL local_8;
  
  MVar1 = waveOutGetDevCapsA(*(UINT_PTR *)(param_1 + 6),&local_54,0x34);
  if (MVar1 != 0) {
    local_54.szPname[0] = '\0';
  }
  iVar2 = _strcmp(local_54.szPname,s_Windows_Sound_System_Playback_0052af38);
  if ((iVar2 == 0) && (local_54.vDriverVersion._1_1_ < 2)) {
    FUN_0050f830((uint *)local_54.szPname,(uint *)&DAT_0052af34);
  }
  hModule = GetModuleHandleA((LPCSTR)0x0);
  hResInfo = FindResourceA(hModule,(LPCSTR)0x64,(LPCSTR)0xa);
  if (hResInfo != (HRSRC)0x0) {
    local_8 = LoadResource(hModule,hResInfo);
    if (local_8 != (HGLOBAL)0x0) {
      local_c = LockResource(local_8);
      if (local_c != (short *)0x0) {
        uVar5 = 0;
        do {
          puVar3 = (undefined4 *)FUN_0051e007(local_c,local_54.szPname,uVar5);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)FUN_0051e007(local_c,PTR_s_Default_Sound_0052ae50,uVar5);
            local_20 = *puVar3;
            uStack_1c = puVar3[1];
            uStack_18 = puVar3[2];
            uStack_14 = puVar3[3];
            uStack_10 = *(undefined2 *)(puVar3 + 4);
            FUN_0051deda((ushort *)&local_20,(uint *)PTR_s_Default_Sound_0052ae50,uVar5);
          }
          else {
            local_20 = *puVar3;
            uStack_1c = puVar3[1];
            uStack_18 = puVar3[2];
            uStack_14 = puVar3[3];
            uStack_10 = *(undefined2 *)(puVar3 + 4);
          }
          FUN_0051deda((ushort *)&local_20,(uint *)local_54.szPname,uVar5);
          FUN_0051deda((ushort *)&local_20,(uint *)PTR_s_Override_0052ae64,uVar5);
          uVar4 = (uint)uVar5;
          uVar5 = uVar5 + 1;
          puVar3 = (undefined4 *)(uVar4 * 0x12 + 0x1700 + param_1);
          *puVar3 = local_20;
          puVar3[1] = uStack_1c;
          puVar3[2] = uStack_18;
          puVar3[3] = uStack_14;
          *(undefined2 *)(puVar3 + 4) = uStack_10;
        } while (uVar5 < 3);
      }
    }
  }
  if (local_8 != (HGLOBAL)0x0) {
    FreeResource(local_8);
  }
  return;
}


