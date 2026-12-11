
/* ==== FUN_004222ad @ 004222ad ==== 
 * signature: int __stdcall FUN_004222ad(int * param_1)
 * body: 004222ad-0042231a
 */

int FUN_004222ad(int *param_1)

{
  int iVar1;
  size_t sVar2;
  char local_2c [36];
  int local_8;
  
  FUN_0044bf82((short)*(undefined4 *)(*param_1 + 0x20),local_2c,0x20);
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x18) == 0) {
    if (*(uint **)(iVar1 + 0x28) == (uint *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_0050506e(*(uint **)(iVar1 + 0x28));
    }
  }
  else {
    local_8 = 0;
    iVar1 = FUN_0044d6cc(*(int **)(iVar1 + 0x18),&local_8);
    if (iVar1 != 0) {
      local_8 = 0;
    }
  }
  sVar2 = _strlen(local_2c);
  return local_8 + 8 + sVar2;
}


