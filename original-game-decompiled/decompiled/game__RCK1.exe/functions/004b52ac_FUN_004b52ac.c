
/* ==== FUN_004b52ac @ 004b52ac ==== 
 * signature: undefined4 __stdcall FUN_004b52ac(int param_1, char * param_2, size_t param_3)
 * body: 004b52ac-004b5301
 */

undefined4 FUN_004b52ac(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  pbVar2 = (byte *)FUN_00504ffc(0x1002,2);
  if (pbVar2 != (byte *)0x0) {
    FUN_004ba899(*(int **)(iVar1 + 0x102c),pbVar2,0x1000);
    _strncpy(param_2,(char *)(pbVar2 + 1),param_3);
    param_2[param_3 - 1] = '\0';
    FUN_00505024((uint)pbVar2);
  }
  return 0;
}


