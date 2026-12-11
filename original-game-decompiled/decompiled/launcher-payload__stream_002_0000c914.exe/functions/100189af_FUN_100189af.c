
/* ==== FUN_100189af @ 100189af ==== 
 * signature: int __stdcall FUN_100189af(void)
 * body: 100189af-100189f1
 */

int FUN_100189af(void)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_1001818a((uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}


