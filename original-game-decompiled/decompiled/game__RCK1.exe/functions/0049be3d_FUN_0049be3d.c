
/* ==== FUN_0049be3d @ 0049be3d ==== 
 * signature: undefined __stdcall FUN_0049be3d(uint * param_1, short param_2)
 * body: 0049be3d-0049bede
 */

void FUN_0049be3d(uint *param_1,short param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  FARPROC pFVar4;
  uint uVar5;
  undefined4 uVar6;
  HMODULE hLibModule;
  
  if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_005050ac(param_1);
    if (puVar3[1] == 0) {
      hLibModule = (HMODULE)*puVar3;
    }
    else {
      pFVar4 = GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeLibrary32_0052a704);
      if (pFVar4 != (FARPROC)0x0) {
        (*pFVar4)(*puVar3);
      }
      hLibModule = (HMODULE)puVar3[2];
    }
    FreeLibrary(hLibModule);
    puVar2 = (uint *)puVar3[3];
    while ((puVar2 != (uint *)0x0 && (uVar5 = FUN_005050ac(puVar2), uVar5 != 0))) {
      puVar1 = *(uint **)(uVar5 + 0x10);
      FUN_005050d2(puVar2);
      FUN_0050472d(puVar2);
      puVar2 = puVar1;
    }
    puVar3[3] = 0;
    FUN_005050d2(param_1);
    FUN_0050472d(param_1);
  }
  else if (param_2 == 1) {
    uVar6 = FUN_0049c264();
    FUN_004914d5(uVar6,(int)param_1);
  }
  return;
}


