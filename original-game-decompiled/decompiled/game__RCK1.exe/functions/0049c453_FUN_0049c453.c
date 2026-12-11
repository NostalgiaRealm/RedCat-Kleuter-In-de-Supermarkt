
/* ==== FUN_0049c453 @ 0049c453 ==== 
 * signature: char __stdcall FUN_0049c453(undefined4 param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 0049c453-0049c50c
 */

char FUN_0049c453(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  bool bVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar5;
  uint uVar6;
  
  *param_3 = 0;
  puVar3 = (uint *)FUN_0050471d(0x14,3);
  if (puVar3 == (uint *)0x0) {
    cVar2 = '\0';
  }
  else {
    puVar4 = (uint *)FUN_005050ac(puVar3);
    if (puVar4 == (uint *)0x0) {
      cVar2 = '\0';
    }
    else {
      uVar6 = 0;
      *puVar4 = 0;
      bVar1 = FUN_0040ebc2();
      if (CONCAT31(extraout_var,bVar1) == 0) {
        hModule = LoadLibraryA(s_xobglu32_dll_0052a7d0);
        if (hModule != (HMODULE)0x0) {
          pFVar5 = GetProcAddress(hModule,s_MyLoadLibrary32_0052a7c0);
          uVar6 = (*pFVar5)(param_1);
          uVar6 = uVar6 & 0xffff;
          if (uVar6 == 0) {
            FreeLibrary(hModule);
          }
          else {
            *puVar4 = uVar6;
            puVar4[2] = (uint)hModule;
            puVar4[1] = 1;
          }
        }
      }
      FUN_005050d2(puVar3);
      if (uVar6 == 0) {
        FUN_0050472d(puVar3);
        *param_2 = 0;
      }
      else {
        *param_2 = puVar3;
      }
      cVar2 = '\x01' - (uVar6 == 0);
    }
  }
  return cVar2;
}


