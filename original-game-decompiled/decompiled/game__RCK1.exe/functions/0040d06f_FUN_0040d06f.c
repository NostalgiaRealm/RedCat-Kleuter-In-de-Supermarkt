
/* ==== FUN_0040d06f @ 0040d06f ==== 
 * signature: uint __stdcall FUN_0040d06f(void)
 * body: 0040d06f-0040d0a8
 */

uint FUN_0040d06f(void)

{
  byte bVar1;
  DWORD DVar2;
  undefined2 extraout_var;
  uint uVar3;
  byte local_100 [256];
  
  DVar2 = GetCurrentDirectoryA(0x100,(LPSTR)local_100);
  if (DVar2 == 0) {
    uVar3 = GetLastError();
  }
  else {
    bVar1 = FUN_004a9ac0(local_100[0]);
    uVar3 = CONCAT22(extraout_var,bVar1 - 0x41);
  }
  return uVar3;
}


