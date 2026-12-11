
/* ==== FUN_0040d0fa @ 0040d0fa ==== 
 * signature: uint __stdcall FUN_0040d0fa(LPCSTR param_1, LPCSTR param_2)
 * body: 0040d0fa-0040d118
 */

uint FUN_0040d0fa(LPCSTR param_1,LPCSTR param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = MoveFileA(param_1,param_2);
  uVar2 = uVar1 & 0xffff0000;
  if (uVar1 == 0) {
    uVar2 = GetLastError();
  }
  return uVar2;
}


