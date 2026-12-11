
/* ==== FUN_0051fc75 @ 0051fc75 ==== 
 * signature: undefined __stdcall FUN_0051fc75(int param_1)
 * body: 0051fc75-0051fda1
 */

void FUN_0051fc75(int param_1)

{
  undefined4 *puVar1;
  HMODULE hModule;
  MMRESULT MVar2;
  int iVar3;
  HRSRC hResInfo;
  char *pcVar4;
  uint uVar5;
  ushort uVar6;
  tagWAVEOUTCAPSA local_54;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  short *local_c;
  HGLOBAL local_8;
  
  MVar2 = waveOutGetDevCapsA(*(UINT_PTR *)(param_1 + 6),&local_54,0x34);
  if (MVar2 != 0) {
    local_54.szPname[0] = '\0';
  }
  iVar3 = _strcmp(local_54.szPname,s_Windows_Sound_System_Playback_0052af38);
  if ((iVar3 == 0) && (local_54.vDriverVersion._1_1_ < 2)) {
    FUN_0050f830((uint *)local_54.szPname,(uint *)&DAT_0052af34);
  }
  hModule = DAT_00538798;
  hResInfo = FindResourceA(DAT_00538798,(LPCSTR)0x64,(LPCSTR)0xa);
  if (hResInfo != (HRSRC)0x0) {
    local_8 = LoadResource(hModule,hResInfo);
    if (local_8 != (HGLOBAL)0x0) {
      local_c = LockResource(local_8);
      if (local_c != (short *)0x0) {
        uVar6 = 0;
        do {
          pcVar4 = FUN_0051fc03(local_c,local_54.szPname,uVar6);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = FUN_0051fc03(local_c,PTR_s_Default_Sound_0052bffc,uVar6);
            local_20 = *(undefined4 *)pcVar4;
            uStack_1c = *(undefined4 *)(pcVar4 + 4);
            uStack_18 = *(undefined4 *)(pcVar4 + 8);
            uStack_14 = *(undefined4 *)(pcVar4 + 0xc);
            uStack_10 = *(undefined2 *)(pcVar4 + 0x10);
            FUN_0051faec((ushort *)&local_20,(uint *)PTR_s_Default_Sound_0052bffc,uVar6);
          }
          else {
            local_20 = *(undefined4 *)pcVar4;
            uStack_1c = *(undefined4 *)(pcVar4 + 4);
            uStack_18 = *(undefined4 *)(pcVar4 + 8);
            uStack_14 = *(undefined4 *)(pcVar4 + 0xc);
            uStack_10 = *(undefined2 *)(pcVar4 + 0x10);
          }
          FUN_0051faec((ushort *)&local_20,(uint *)local_54.szPname,uVar6);
          FUN_0051faec((ushort *)&local_20,(uint *)PTR_s_Override_0052c00c,uVar6);
          uVar5 = (uint)uVar6;
          uVar6 = uVar6 + 1;
          puVar1 = (undefined4 *)(uVar5 * 0x12 + 0x1700 + param_1);
          *puVar1 = local_20;
          puVar1[1] = uStack_1c;
          puVar1[2] = uStack_18;
          puVar1[3] = uStack_14;
          *(undefined2 *)(puVar1 + 4) = uStack_10;
        } while (uVar6 < 3);
      }
    }
  }
  if (local_8 != (HGLOBAL)0x0) {
    FreeResource(local_8);
  }
  return;
}


