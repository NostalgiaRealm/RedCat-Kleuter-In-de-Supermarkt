
/* ==== FUN_00417c5e @ 00417c5e ==== 
 * signature: undefined4 __stdcall FUN_00417c5e(undefined4 * param_1, undefined4 * param_2, char param_3)
 * body: 00417c5e-00417cd0
 */

undefined4 FUN_00417c5e(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  int *piVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  short sVar5;
  
  sVar5 = 0;
  piVar1 = (int *)FUN_00417827(*param_1);
  if (piVar1 == (int *)0x0) {
    sVar5 = -1;
    uVar3 = 0;
  }
  else {
    sVar2 = FUN_0041581b(piVar1,0xf,param_2,0x10);
    uVar3 = 0;
    if (sVar2 != 0) {
      uVar3 = FUN_00417d92(param_2);
      if ((char)uVar3 == '\0') goto LAB_00417cbb;
    }
    if (param_3 == '\0') {
      sVar5 = -1;
    }
    else {
      FUN_00417da9(param_2);
      uVar3 = FUN_00415867(piVar1,0xf,param_2,0x10);
    }
  }
LAB_00417cbb:
  uVar4 = (undefined2)((uint)uVar3 >> 0x10);
  if (sVar5 != 0) {
    FUN_00417dc0(param_2);
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,sVar5);
}


