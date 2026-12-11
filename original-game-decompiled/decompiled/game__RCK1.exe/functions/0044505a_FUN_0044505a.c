
/* ==== FUN_0044505a @ 0044505a ==== 
 * signature: int __stdcall FUN_0044505a(int * param_1)
 * body: 0044505a-004450a3
 */

int FUN_0044505a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 7) == '\0') {
    if (*(int *)(iVar1 + 0x22) == 0) {
      uVar2 = FUN_00505904();
      *(undefined4 *)(iVar1 + 0x22) = uVar2;
    }
    local_c = *(int *)(*param_1 + 0x22);
  }
  else {
    FUN_0044581f(param_1,&local_c,&local_8);
    local_c = local_c + local_8;
  }
  return local_c;
}


