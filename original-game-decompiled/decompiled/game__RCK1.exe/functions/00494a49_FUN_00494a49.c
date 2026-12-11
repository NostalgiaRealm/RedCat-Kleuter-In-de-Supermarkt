
/* ==== FUN_00494a49 @ 00494a49 ==== 
 * signature: int __stdcall FUN_00494a49(undefined4 * param_1)
 * body: 00494a49-00494a62
 */

int FUN_00494a49(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(iVar1 + 0x1a);
  }
  return iVar1;
}


