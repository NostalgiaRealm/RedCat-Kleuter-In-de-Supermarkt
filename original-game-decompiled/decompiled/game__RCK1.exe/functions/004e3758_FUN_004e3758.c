
/* ==== FUN_004e3758 @ 004e3758 ==== 
 * signature: uint __thiscall FUN_004e3758(void * this, int param_1)
 * body: 004e3758-004e3781
 */

uint __thiscall FUN_004e3758(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)((int)this + 0x58) + 0x44);
  uVar1 = *(uint *)(*(int *)((int)this + 0x5c) + 0x44);
  if (uVar1 <= uVar2) {
    uVar2 = uVar1;
  }
  return ((param_1 - uVar2) * *(int *)((int)this + 0x74)) / 1000;
}


