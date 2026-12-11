
/* ==== FUN_004e3aac @ 004e3aac ==== 
 * signature: undefined __thiscall FUN_004e3aac(void * this, uint param_1)
 * body: 004e3aac-004e3ae5
 */

void __thiscall FUN_004e3aac(void *this,uint param_1)

{
  uint uVar1;
  
  while( true ) {
    if (*(int *)((int)this + 0x28) != 0) {
      *(undefined4 *)((int)this + 0x28) = 0;
    }
    uVar1 = *(uint *)((int)this + 0x10);
    if (param_1 <= uVar1) break;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 4);
    this = *(void **)((int)this + 0x18);
    if (this == (void *)0x0) {
      return;
    }
    param_1 = param_1 - uVar1;
  }
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) - param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) - param_1;
  return;
}


