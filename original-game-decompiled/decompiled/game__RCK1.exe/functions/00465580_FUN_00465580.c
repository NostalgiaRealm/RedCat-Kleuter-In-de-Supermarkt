
/* ==== FUN_00465580 @ 00465580 ==== 
 * signature: undefined4 * __thiscall FUN_00465580(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00465580-004655bf
 */

undefined4 * __thiscall
FUN_00465580(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  *(undefined4 *)this = param_1;
  piVar1 = (int *)((int)this + 0xc);
  *(undefined4 *)((int)this + 4) = param_2;
  *piVar1 = param_4;
  *(int *)((int)this + 8) = param_3;
  if ((param_3 == 0) && (param_4 == 0)) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = 1;
  }
  *(int *)((int)this + 8) = *piVar1;
  return this;
}


