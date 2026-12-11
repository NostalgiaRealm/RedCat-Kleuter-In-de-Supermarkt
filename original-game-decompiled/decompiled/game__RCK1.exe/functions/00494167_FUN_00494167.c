
/* ==== FUN_00494167 @ 00494167 ==== 
 * signature: undefined __stdcall FUN_00494167(uint * param_1, char param_2)
 * body: 00494167-004941ab
 */

void FUN_00494167(uint *param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00417896(*param_1);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0xe) == '\x06') {
      FUN_004157cd(piVar1,4,param_2 == '\0');
      FUN_004925db(*param_1,4);
    }
    else {
      FUN_00494040(param_1,4,5,param_2);
    }
  }
  return;
}


