
/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: undefined4 __thiscall FUN_100014a0(void * this, int param_1)
 * body: 100014a0-100014d1
 */

undefined4 __thiscall FUN_100014a0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 != *(int *)(iVar1 + 8)) {
    do {
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        return 0;
      }
    } while (param_1 != *(int *)(iVar1 + 8));
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return *(undefined4 *)(iVar1 + 0xc);
}


