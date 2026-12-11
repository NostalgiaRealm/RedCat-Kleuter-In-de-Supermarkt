
/* ==== FUN_10001200 @ 10001200 ==== 
 * signature: undefined4 __stdcall FUN_10001200(int * param_1, undefined4 * param_2)
 * body: 10001200-1000128f
 */

undefined4 FUN_10001200(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10002cc0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar2 = *(code **)(iVar1 + 4);
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10009e54 = DAT_10009e54 + 1;
    if (this != (void *)0x0) {
      piVar3 = (int *)FUN_100012e0(this,&local_4);
      goto LAB_10001255;
    }
  }
  piVar3 = (int *)0x0;
LAB_10001255:
  if (piVar3 == (int *)0x0) {
    uVar4 = 0x80040002;
  }
  else {
    uVar4 = 0;
    if (local_4 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *param_1 = 0;
      return unaff_EBX;
    }
  }
  *param_2 = piVar3;
  return uVar4;
}


