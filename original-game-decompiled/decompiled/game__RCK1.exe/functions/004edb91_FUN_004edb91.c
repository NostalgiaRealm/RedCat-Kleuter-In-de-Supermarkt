
/* ==== FUN_004edb91 @ 004edb91 ==== 
 * signature: int * __stdcall FUN_004edb91(int param_1)
 * body: 004edb91-004edbe2
 */

int * FUN_004edb91(int param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  iVar1 = param_1 * 0x10;
  if (8000 < iVar1) {
    iVar1 = 8000;
  }
  puVar2 = (uint *)FUN_004fd559(0x14,iVar1);
  if (puVar2 == (uint *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_004fd331(0x24,8,(int)(short)param_1);
    if (piVar3 == (int *)0x0) {
      FUN_0050472d(puVar2);
      piVar3 = (int *)0x0;
    }
    else {
      iVar1 = *piVar3;
      *(uint **)(iVar1 + 0x14) = puVar2;
      *(code **)(iVar1 + 0x18) = FUN_004edb45;
    }
  }
  return piVar3;
}


