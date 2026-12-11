
/* ==== FUN_0049617f @ 0049617f ==== 
 * signature: undefined __stdcall FUN_0049617f(byte * param_1, byte * param_2)
 * body: 0049617f-004961d1
 */

void FUN_0049617f(byte *param_1,byte *param_2)

{
  size_t sVar1;
  
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if (0 < (int)sVar1) {
    FUN_004b9d2b(&DAT_005289dc,param_1,0x104);
    FUN_004b9d2b(param_2,param_1,0x104);
  }
  WinExec((LPCSTR)(param_1 + 1),1);
  return;
}


