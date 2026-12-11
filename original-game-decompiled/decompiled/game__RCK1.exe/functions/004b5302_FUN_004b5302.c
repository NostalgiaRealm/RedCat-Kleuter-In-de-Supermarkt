
/* ==== FUN_004b5302 @ 004b5302 ==== 
 * signature: undefined4 __stdcall FUN_004b5302(int param_1, char * param_2, size_t param_3, char param_4)
 * body: 004b5302-004b534e
 */

undefined4 FUN_004b5302(int param_1,char *param_2,size_t param_3,char param_4)

{
  byte local_10c;
  char local_10b [263];
  
  FUN_004ba9ad(*(int **)(*(int *)(param_1 + 4) + 0x102c),&local_10c,(ushort)param_3,param_4);
  _strncpy(param_2,local_10b,param_3);
  param_2[param_3 - 1] = '\0';
  return 0;
}


