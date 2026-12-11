
/* ==== FUN_004e3ae6 @ 004e3ae6 ==== 
 * signature: undefined __thiscall FUN_004e3ae6(void * this, uint param_1)
 * body: 004e3ae6-004e3b9e
 */

void __thiscall FUN_004e3ae6(void *this,uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)((int)this + 0x10);
  uVar2 = *(uint *)this;
  if (uVar3 + param_1 < uVar2) {
    *(uint *)((int)this + 0x10) = uVar3 + param_1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + param_1;
  }
  else if (*(int *)((int)this + 8) == 0) {
    *(uint *)((int)this + 0x10) = uVar2;
    *(uint *)((int)this + 0xc) = *(int *)((int)this + 4) + uVar2;
    if (*(void **)((int)this + 0x14) != (void *)0x0) {
      FUN_004e3ae6(*(void **)((int)this + 0x14),param_1 - (uVar2 - uVar3));
    }
  }
  else {
    uVar5 = 0;
    if (param_1 == 0) {
      if (uVar3 == uVar2) {
        *(undefined4 *)((int)this + 0x10) = 0;
        *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 4);
      }
    }
    else {
      do {
        uVar3 = (uVar2 - *(int *)((int)this + 0x10)) + uVar5;
        if (uVar3 < param_1) {
          *(undefined4 *)((int)this + 0x10) = 0;
          *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 4);
        }
        else {
          uVar4 = (param_1 - uVar5) + *(int *)((int)this + 0x10);
          uVar3 = uVar5 + (param_1 - uVar5);
          *(uint *)((int)this + 0x10) = uVar4;
          *(uint *)((int)this + 0xc) = *(int *)((int)this + 4) + uVar4;
          if (uVar4 == uVar2) {
            *(undefined4 *)((int)this + 0x10) = 0;
            *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 4);
          }
        }
        uVar5 = uVar3;
      } while (uVar3 < param_1);
    }
    piVar1 = (int *)(*(int *)((int)this + 0x1c) + 0xe2);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


