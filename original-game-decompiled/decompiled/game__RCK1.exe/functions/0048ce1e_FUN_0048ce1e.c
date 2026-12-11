
/* ==== FUN_0048ce1e @ 0048ce1e ==== 
 * signature: uint __stdcall FUN_0048ce1e(short * param_1, undefined * param_2, short param_3)
 * body: 0048ce1e-0048cec4
 */

uint FUN_0048ce1e(short *param_1,undefined *param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  iVar5 = (int)(short)DAT_00535d0a;
  if (iVar5 < 2) {
    *param_1 = 0;
  }
  else {
    iVar2 = *DAT_00535cfa + iVar5 * -8 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    sVar1 = FUN_0047e034(&local_c);
    *param_1 = sVar1;
    if (DAT_00535d8a != 0) {
      return CONCAT22(extraout_var,sVar1) & 0xffffff00;
    }
  }
  if (iVar5 < 1) {
    uVar3 = FUN_004825fe(0x19);
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    piVar4 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar4;
    local_8 = piVar4[1];
    uVar3 = FUN_004910aa(&local_c,param_2,param_1,param_3);
  }
  return uVar3;
}


