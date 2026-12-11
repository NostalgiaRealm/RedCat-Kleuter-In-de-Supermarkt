
/* ==== FUN_004a906a @ 004a906a ==== 
 * signature: undefined __stdcall FUN_004a906a(uint * param_1)
 * body: 004a906a-004a90ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a906a(uint *param_1)

{
  uint *puVar1;
  byte bVar2;
  
  if (param_1 != (uint *)0x0) {
    puVar1 = param_1 + 1;
    if (*puVar1 != 0) {
      bVar2 = (byte)(short)param_1[2];
      while (1 < (bVar2 & 0x3f)) {
        FUN_004a8b4b(param_1);
        bVar2 = (byte)(short)param_1[2];
      }
      _DAT_0052ab68 = _DAT_0052ab68 - *(int *)((int)param_1 + 10);
      if ((*(byte *)((int)param_1 + 9) & 0x10) == 0) {
        FUN_004a95e3((HGLOBAL)*puVar1);
      }
      else if (*param_1 != 0) {
        FUN_0050dc00(*param_1);
      }
      *puVar1 = 0;
    }
    *param_1 = 0;
    *(undefined4 *)((int)param_1 + 10) = 0;
  }
  return;
}


