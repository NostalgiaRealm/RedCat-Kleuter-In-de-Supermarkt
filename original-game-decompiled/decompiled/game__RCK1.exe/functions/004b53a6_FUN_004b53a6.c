
/* ==== FUN_004b53a6 @ 004b53a6 ==== 
 * signature: undefined4 __stdcall FUN_004b53a6(int param_1, char * param_2, size_t param_3)
 * body: 004b53a6-004b53ef
 */

undefined4 FUN_004b53a6(int param_1,char *param_2,size_t param_3)

{
  byte local_10c;
  char local_10b [263];
  
  FUN_004bb07d(*(int **)(*(int *)(param_1 + 4) + 0x102c),&local_10c);
  _strncpy(param_2,local_10b,param_3);
  param_2[param_3 - 1] = '\0';
  return 0;
}


