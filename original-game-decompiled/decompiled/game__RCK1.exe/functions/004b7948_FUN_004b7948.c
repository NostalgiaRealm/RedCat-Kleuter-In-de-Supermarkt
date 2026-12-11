
/* ==== FUN_004b7948 @ 004b7948 ==== 
 * signature: HGDIOBJ __stdcall FUN_004b7948(int param_1)
 * body: 004b7948-004b7985
 */

HGDIOBJ FUN_004b7948(int param_1)

{
  undefined4 *puVar1;
  HDC pHVar2;
  HGDIOBJ pvVar3;
  
  pvVar3 = (HGDIOBJ)0x0;
  pHVar2 = *(HDC *)(param_1 + 0x38);
  if (pHVar2 != (HDC)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0x40);
    if ((HGDIOBJ)*puVar1 != (HGDIOBJ)0x0) {
      pvVar3 = FUN_004c6867(pHVar2,(HGDIOBJ)*puVar1);
      if (*(HGDIOBJ *)(param_1 + 0x3c) == pvVar3) {
        *puVar1 = 0;
      }
      else {
        pvVar3 = FUN_004c6867(pHVar2,pvVar3);
        *puVar1 = pvVar3;
        pvVar3 = (HGDIOBJ)0x0;
      }
    }
  }
  return pvVar3;
}


