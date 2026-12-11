
/* ==== FUN_0044b9bc @ 0044b9bc ==== 
 * signature: undefined4 __stdcall FUN_0044b9bc(byte * param_1, byte * param_2, int param_3)
 * body: 0044b9bc-0044ba08
 */

undefined4 FUN_0044b9bc(byte *param_1,byte *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar1 = (size_t)*param_1;
  }
  if ((int)(param_3 - 1U) < (int)sVar1) {
    sVar1 = param_3 - 1U;
  }
  iVar2 = 0;
  if (0 < (int)sVar1) {
    do {
      param_1 = param_1 + 1;
      if (*param_1 == 0) break;
      iVar2 = iVar2 + 1;
      *param_2 = *param_1;
      param_2 = param_2 + 1;
    } while (iVar2 < (int)sVar1);
  }
  *param_2 = 0;
  return 0;
}


