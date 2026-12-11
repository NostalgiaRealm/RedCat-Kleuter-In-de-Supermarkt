
/* ==== FUN_004b534f @ 004b534f ==== 
 * signature: undefined4 __stdcall FUN_004b534f(int param_1, char * param_2, size_t param_3, char param_4)
 * body: 004b534f-004b53a5
 */

undefined4 FUN_004b534f(int param_1,char *param_2,size_t param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte local_10c;
  char local_10b [263];
  
  uVar2 = 0x80040001;
  uVar1 = FUN_004baf3e(*(int **)(*(int *)(param_1 + 4) + 0x102c),&local_10c,param_4);
  if ((char)uVar1 != '\0') {
    _strncpy(param_2,local_10b,param_3);
    param_2[param_3 - 1] = '\0';
    uVar2 = 0;
  }
  return uVar2;
}


