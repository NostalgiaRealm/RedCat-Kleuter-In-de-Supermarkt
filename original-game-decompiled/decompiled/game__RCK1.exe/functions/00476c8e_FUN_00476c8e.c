
/* ==== FUN_00476c8e @ 00476c8e ==== 
 * signature: undefined __stdcall FUN_00476c8e(void)
 * body: 00476c8e-00476ca8
 */

void FUN_00476c8e(void)

{
  uint *puVar1;
  float10 fVar2;
  undefined8 in_stack_00000000;
  
  puVar1 = (uint *)*(int *)((ulonglong)in_stack_00000000 >> 0x20);
  fVar2 = (float10)FUN_00510b50(*puVar1,puVar1[1]);
  FUN_00482e30(SUB84((double)fVar2,0),(int)((ulonglong)(double)fVar2 >> 0x20));
  return;
}


