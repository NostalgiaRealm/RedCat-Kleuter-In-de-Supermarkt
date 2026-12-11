
/* ==== FUN_004e37b0 @ 004e37b0 ==== 
 * signature: undefined __thiscall FUN_004e37b0(void * this, uint param_1)
 * body: 004e37b0-004e3855
 */

void __thiscall FUN_004e37b0(void *this,uint param_1)

{
  float *pfVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x82) = 0;
  *(undefined4 *)((int)this + 0x86) = 0;
  piVar2 = *(int **)((int)this + 0xc2);
  *(float *)((int)this + 0x7e) = (float)(int)((param_1 >> 0x10) - (param_1 & 0xffff)) * 7.682262e-05
  ;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x40))(piVar2,(float *)((int)this + 0x7e));
  }
  pfVar1 = (float *)((int)this + 0xbe);
  *pfVar1 = (float)(((float10)(param_1 >> 0x10) + (float10)(param_1 & 0xffff)) *
                   (float10)7.629511e-06);
  if (0x3f800000 < *(int *)((int)this + 0xbe)) {
    *pfVar1 = 1.0;
  }
  *pfVar1 = *pfVar1 * DAT_0052bff4;
  (**(code **)(**(int **)((int)this + 0xc2) + 0x30))(*(int **)((int)this + 0xc2),(int)this + 0xaa);
  return;
}


