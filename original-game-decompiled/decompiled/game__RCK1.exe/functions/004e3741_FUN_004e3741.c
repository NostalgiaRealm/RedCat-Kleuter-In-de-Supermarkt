
/* ==== FUN_004e3741 @ 004e3741 ==== 
 * signature: int __thiscall FUN_004e3741(void * this, int param_1)
 * body: 004e3741-004e3757
 */

int __thiscall FUN_004e3741(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  do {
    if (*(int *)(iVar1 + 4) == param_1) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 0x14);
  } while (iVar1 != 0);
  return 0;
}


