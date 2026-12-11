
/* ==== FUN_004b53f0 @ 004b53f0 ==== 
 * signature: undefined4 __stdcall FUN_004b53f0(int param_1, char * param_2, size_t param_3)
 * body: 004b53f0-004b5443
 */

undefined4 FUN_004b53f0(int param_1,char *param_2,size_t param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_10c;
  char local_10b [263];
  
  uVar2 = 0x80040001;
  cVar1 = FUN_004bbcdd(*(int **)(*(int *)(param_1 + 4) + 0x102c),&local_10c);
  if (cVar1 != '\0') {
    _strncpy(param_2,local_10b,param_3);
    param_2[param_3 - 1] = '\0';
    uVar2 = 0;
  }
  return uVar2;
}


