
/* ==== FUN_004ee53a @ 004ee53a ==== 
 * signature: short __stdcall FUN_004ee53a(int * param_1)
 * body: 004ee53a-004ee56a
 */

short FUN_004ee53a(int *param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *param_1;
  sVar2 = *(short *)(iVar1 + 0x5e) + -1;
  if ((0 < *(short *)(iVar1 + 0x3c)) &&
     (*(char *)(**(int **)(iVar1 + 0x3e) + -1 + (int)*(short *)(iVar1 + 0x3c)) == '\r')) {
    sVar2 = *(short *)(iVar1 + 0x5e);
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  return sVar2;
}


