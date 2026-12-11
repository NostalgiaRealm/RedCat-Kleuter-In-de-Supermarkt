
/* ==== FUN_004e0921 @ 004e0921 ==== 
 * signature: undefined __stdcall FUN_004e0921(int * param_1, undefined4 * param_2)
 * body: 004e0921-004e09b9
 */

void FUN_004e0921(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined *puVar5;
  int *piVar6;
  
  *param_2 = 0;
  piVar3 = (int *)&DAT_005252e0;
  if ((short)param_1[1] != 4) {
    piVar3 = (int *)&DAT_005252d0;
  }
  piVar1 = (int *)FUN_00504ffc(0x128,3);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0xffffff94;
  }
  else {
    piVar1[0x47] = 0;
    piVar1[0x48] = -1;
    puVar5 = &DAT_005252c0;
    piVar6 = piVar1 + 0x46;
    piVar2 = (int *)FUN_0044f9a6();
    uVar4 = FUN_00508000(piVar2,piVar3,puVar5,piVar6);
    if (uVar4 == 0) {
      FUN_004e0d2d(piVar1,param_1);
    }
    else {
      piVar1[0x46] = 0;
      FUN_00505024((uint)piVar1);
      piVar1 = (int *)0x0;
    }
  }
  if (uVar4 == 0) {
    *param_2 = piVar1;
  }
  FUN_004e059b(uVar4);
  return;
}


