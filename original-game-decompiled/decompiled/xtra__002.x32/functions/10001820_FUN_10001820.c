
/* ==== FUN_10001820 @ 10001820 ==== 
 * signature: bool __thiscall FUN_10001820(void * this, int param_1)
 * body: 10001820-10001863
 */

bool __thiscall FUN_10001820(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (iVar1 == 0) {
    return false;
  }
  if (param_1 != *(int *)(iVar1 + 8)) {
    do {
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        return false;
      }
    } while (param_1 != *(int *)(iVar1 + 8));
    return *(int *)(iVar1 + 0x10) != 0;
  }
  return *(int *)(iVar1 + 0x10) != 0;
}


