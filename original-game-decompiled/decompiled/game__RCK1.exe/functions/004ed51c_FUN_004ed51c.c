
/* ==== FUN_004ed51c @ 004ed51c ==== 
 * signature: undefined4 __stdcall FUN_004ed51c(uint * param_1, int param_2, int param_3, int param_4)
 * body: 004ed51c-004ed5bc
 */

undefined4 FUN_004ed51c(uint *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*param_1 + 4);
  if ((((int)piVar2 < param_2) && (-1 < param_3)) || (param_2 < 0)) {
    sVar1 = 1;
  }
  else {
    *(int *)(*param_1 + 4) = (int)piVar2 + 1;
    sVar1 = FUN_004edab4(param_1,0);
    piVar2 = (int *)*param_1;
    if (sVar1 == 0) {
      if (1 < piVar2[1]) {
        FID_conflict__memcpy
                  (piVar2 + param_2 * 2 + 7 + 2,piVar2 + param_2 * 2 + 7,
                   (piVar2[1] - param_2) * 8 - 8);
      }
      FUN_004ed45f((int *)param_1,param_2,param_3,param_4,0);
      piVar2 = (int *)*param_1;
      if (param_3 < 0) {
        piVar2[1] = piVar2[1] + -1;
      }
      else {
        *piVar2 = *piVar2 + (param_4 - param_3) + 1;
        piVar2 = *(int **)(*param_1 + 0x10);
        if (param_2 <= (int)piVar2) {
          piVar2 = (int *)((int)piVar2 + 1);
          *(int **)(*param_1 + 0x10) = piVar2;
        }
      }
    }
    else {
      piVar2[1] = piVar2[1] + -1;
    }
  }
  return CONCAT22((short)((uint)piVar2 >> 0x10),sVar1);
}


