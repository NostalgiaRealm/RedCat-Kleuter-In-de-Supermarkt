
/* ==== FUN_004c22c8 @ 004c22c8 ==== 
 * signature: undefined __stdcall FUN_004c22c8(HGLOBAL param_1, short param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 004c22c8-004c245f
 */

void FUN_004c22c8(HGLOBAL param_1,short param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined4 *puVar1;
  short *psVar2;
  ushort *puVar3;
  uint uVar4;
  ushort uVar5;
  LPVOID pvVar6;
  CHAR local_74 [80];
  int local_24;
  int local_20;
  FARPROC local_1c;
  HMODULE local_18;
  HGLOBAL local_14;
  short *local_10;
  HGLOBAL local_c;
  ushort local_6;
  
  uVar5 = 0;
  pvVar6 = (LPVOID)0x0;
  local_c = (HGLOBAL)0x0;
  local_14 = (HGLOBAL)0x0;
  local_18 = (HMODULE)0x0;
  local_10 = (short *)0x0;
  puVar3 = GlobalLock(param_1);
  if (puVar3 != (ushort *)0x0) {
    lstrcpyA(local_74,(LPCSTR)((uint)*puVar3 + (int)puVar3));
    lstrcatA(local_74,&DAT_0052b4d8);
    local_18 = LoadLibraryA(local_74);
    if ((local_18 != (HMODULE)0x0) &&
       (local_1c = GetProcAddress(local_18,s_DeviceCapabilities_0052b4c4), local_1c != (FARPROC)0x0)
       ) {
      local_20 = (uint)puVar3[1] + (int)puVar3;
      local_24 = (uint)puVar3[2] + (int)puVar3;
      uVar4 = (*local_1c)(local_20,local_24,2,0,0);
      local_6 = (ushort)uVar4;
      if ((local_6 != 0) &&
         ((local_c = FUN_004a94a2(2,(uVar4 & 0xffff) * 2), local_c != (HGLOBAL)0x0 &&
          (local_10 = GlobalLock(local_c), local_10 != (short *)0x0)))) {
        (*local_1c)(local_20,local_24,2,local_10,0);
        local_14 = FUN_004a94a2(2,(uint)local_6 << 3);
        if (local_14 != (HGLOBAL)0x0) {
          pvVar6 = GlobalLock(local_14);
          if (pvVar6 == (LPVOID)0x0) goto LAB_004c2410;
          (*local_1c)(local_20,local_24,3,pvVar6,0);
          if (local_6 != 0) {
            do {
              psVar2 = local_10 + 1;
              if (*local_10 == param_2) {
                puVar1 = (undefined4 *)((int)pvVar6 + (uint)uVar5 * 8);
                *param_3 = (short)*puVar1;
                *param_4 = (short)puVar1[1];
                local_10 = psVar2;
                break;
              }
              uVar5 = uVar5 + 1;
              local_10 = psVar2;
            } while (uVar5 < local_6);
          }
        }
      }
    }
  }
  if (pvVar6 != (LPVOID)0x0) {
    GlobalUnlock(local_14);
  }
LAB_004c2410:
  if (local_14 != (HGLOBAL)0x0) {
    FUN_004a95e3(local_14);
  }
  if (local_10 != (short *)0x0) {
    GlobalUnlock(local_c);
  }
  if (local_c != (HGLOBAL)0x0) {
    FUN_004a95e3(local_c);
  }
  if (local_18 != (HMODULE)0x0) {
    FreeLibrary(local_18);
  }
  if (puVar3 != (ushort *)0x0) {
    GlobalUnlock(param_1);
  }
  return;
}


