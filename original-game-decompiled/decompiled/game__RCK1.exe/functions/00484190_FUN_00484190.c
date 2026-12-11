
/* ==== FUN_00484190 @ 00484190 ==== 
 * signature: short __stdcall FUN_00484190(undefined2 * param_1, undefined2 * param_2, char param_3)
 * body: 00484190-00484254
 */

short FUN_00484190(undefined2 *param_1,undefined2 *param_2,char param_3)

{
  short sVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_c;
  int local_8;
  
  sVar1 = (short)DAT_00535d0a;
  if ((short)DAT_00535d0a < 1) {
    uVar2 = 1;
    uVar6 = 0x7fff;
  }
  else {
    piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar3;
    local_8 = piVar3[1];
    iVar4 = FUN_00490e68(&local_c);
    uVar6 = (undefined2)iVar4;
    if (DAT_00535d8a != 0) {
      return DAT_00535d8a;
    }
    uVar2 = uVar6;
    if (sVar1 < 2) {
      if (param_3 != '\0') {
        uVar5 = FUN_004956d6();
        uVar2 = (undefined2)uVar5;
      }
    }
    else {
      iVar4 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_c = *(int *)(iVar4 + 8);
      local_8 = *(undefined4 *)(iVar4 + 0xc);
      iVar4 = FUN_00490e68(&local_c);
      uVar6 = (short)iVar4;
    }
  }
  *param_1 = uVar2;
  *param_2 = uVar6;
  return 0;
}


