
/* ==== FUN_004ca82f @ 004ca82f ==== 
 * signature: uint * __stdcall FUN_004ca82f(void * param_1)
 * body: 004ca82f-004ca85e
 */

uint * FUN_004ca82f(void *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_1 == (void *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    uVar2 = *(uint *)((int)param_1 + 0x20);
    if (uVar2 == 0) {
      uVar2 = FUN_004ca206(*(short *)((int)param_1 + 0xe));
    }
    puVar1 = FUN_004ca4d4(param_1,(byte *)((int)param_1 + (uVar2 & 0xffff) * 4 + 0x28));
  }
  return puVar1;
}


