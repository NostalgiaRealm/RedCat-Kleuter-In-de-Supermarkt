
/* ==== FUN_00494a0b @ 00494a0b ==== 
 * signature: int __stdcall FUN_00494a0b(undefined4 * param_1)
 * body: 00494a0b-00494a24
 */

int FUN_00494a0b(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(iVar1 + 0x30);
  }
  return iVar1;
}


