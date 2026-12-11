
/* ==== FUN_0040d0a9 @ 0040d0a9 ==== 
 * signature: uint __stdcall FUN_0040d0a9(char param_1)
 * body: 0040d0a9-0040d0de
 */

uint FUN_0040d0a9(char param_1)

{
  uint uVar1;
  uint uVar2;
  char local_c [8];
  
  local_c[0] = param_1 + 'A';
  local_c[1] = 0x3a;
  local_c[2] = 0;
  uVar1 = SetCurrentDirectoryA(local_c);
  uVar2 = uVar1 & 0xffff0000;
  if (uVar1 == 0) {
    uVar2 = GetLastError();
  }
  return uVar2;
}


