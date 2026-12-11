
/* ==== FUN_0041de7c @ 0041de7c ==== 
 * signature: int __stdcall FUN_0041de7c(undefined4 param_1)
 * body: 0041de7c-0041de93
 */

int FUN_0041de7c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(iVar1 + 0x22);
  }
  return iVar1;
}


