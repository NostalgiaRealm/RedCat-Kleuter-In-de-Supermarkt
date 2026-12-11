
/* ==== FUN_004dd69a @ 004dd69a ==== 
 * signature: undefined __stdcall FUN_004dd69a(int * param_1, int * param_2)
 * body: 004dd69a-004dd6ff
 */

void FUN_004dd69a(int *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if ((((param_1 != (int *)0x0) && ((void *)*param_1 != (void *)0x0)) && (param_2 != (int *)0x0)) &&
     (pvVar1 = (void *)*param_2, pvVar1 != (void *)0x0)) {
    uVar2 = *(undefined4 *)((int)pvVar1 + 0x2a);
    FUN_004a9151((void *)*param_1,pvVar1,0x32);
    *(undefined4 *)(*param_2 + 0x2a) = uVar2;
    FUN_004dd66c(*(undefined4 **)(*param_1 + 0x2a),*(undefined4 **)(*param_2 + 0x2a));
    if ((*(byte *)(*param_1 + 0x33) & 4) == 0) {
      if (*(int *)(*param_1 + 0x3c) != 0) {
        FUN_004b7fc3(param_1,param_2);
      }
    }
    else {
      FUN_004e2d5b();
    }
  }
  return;
}


