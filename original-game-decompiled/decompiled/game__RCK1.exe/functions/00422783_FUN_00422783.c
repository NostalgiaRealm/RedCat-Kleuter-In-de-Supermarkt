
/* ==== FUN_00422783 @ 00422783 ==== 
 * signature: short __stdcall FUN_00422783(int * param_1, undefined1 * param_2, size_t param_3)
 * body: 00422783-00422813
 */

short FUN_00422783(int *param_1,undefined1 *param_2,size_t param_3)

{
  uint *puVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  
  puVar1 = (uint *)param_1[1];
  if (puVar1 == (uint *)0x0) {
    piVar2 = (int *)param_1[2];
    if (piVar2 == (int *)0x0) {
      sVar3 = 0;
      if (*param_1 != 0) {
        sVar3 = FUN_004262c7(*param_1,param_2,param_3);
      }
    }
    else {
      uVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_2,param_3,0);
      sVar3 = FUN_004b6c2e(uVar5);
      *(short *)(param_1 + 9) = sVar3;
    }
  }
  else {
    if (param_1[8] < 0) {
      uVar4 = FUN_004fd632(puVar1,param_2,param_3);
      if ((char)uVar4 == '\0') {
        *(undefined2 *)(param_1 + 9) = DAT_0052c568;
      }
      else {
        *(undefined2 *)(param_1 + 9) = 0;
      }
    }
    else {
      FID_conflict__memcpy((void *)(param_1[7] + *puVar1 + param_1[8]),param_2,param_3);
      param_1[8] = param_1[8] + param_3;
    }
    sVar3 = (short)param_1[9];
  }
  return sVar3;
}


