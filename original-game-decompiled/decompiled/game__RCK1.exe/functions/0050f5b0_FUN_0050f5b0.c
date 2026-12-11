
/* ==== FUN_0050f5b0 @ 0050f5b0 ==== 
 * signature: bool __thiscall FUN_0050f5b0(void * this, int param_1)
 * body: 0050f5b0-0050f5e6
 */

bool __thiscall FUN_0050f5b0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  *(int *)((int)this + 0x10) = iVar1 + 1;
  if (param_1 - iVar1 == -1) {
    FUN_0050f740(s_SmartHeap_error_handler_recursiv_0052c9e0,0);
  }
  return param_1 < iVar1;
}


