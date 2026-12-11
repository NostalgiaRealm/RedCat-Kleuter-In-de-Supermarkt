
/* ==== FUN_004fa2ac @ 004fa2ac ==== 
 * signature: int __stdcall FUN_004fa2ac(uint param_1)
 * body: 004fa2ac-004fa2ec
 */

int FUN_004fa2ac(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    iVar1 = FUN_00417827(param_1);
    if ((iVar1 == 0) || (*(char *)(iVar1 + 0xe) != '\x0e')) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)*(short *)(iVar1 + 0x34);
    }
  }
  else {
    iVar1 = (param_1 & 0xff) * 0xfa;
  }
  return iVar1;
}


