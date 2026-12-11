
/* ==== FUN_004e3e3c @ 004e3e3c ==== 
 * signature: undefined4 __thiscall FUN_004e3e3c(void * this, uint param_1)
 * body: 004e3e3c-004e3e56
 */

undefined4 __thiscall FUN_004e3e3c(void *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004e3aac(*(void **)((int)this + 0x28),param_1);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  return 1;
}


