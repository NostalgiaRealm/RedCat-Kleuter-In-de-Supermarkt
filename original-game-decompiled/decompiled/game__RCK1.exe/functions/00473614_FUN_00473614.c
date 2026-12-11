
/* ==== FUN_00473614 @ 00473614 ==== 
 * signature: uint __stdcall FUN_00473614(int * param_1, uint * param_2)
 * body: 00473614-004737cc
 */

uint FUN_00473614(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int *piVar6;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined4 unaff_EBP;
  undefined4 local_10;
  undefined2 local_c;
  short asStack_a [2];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  uVar5 = FUN_00473414(param_1,&local_5);
  if ((short)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = local_5 & 0xff;
  if (uVar5 < 0x66) {
    if (uVar5 == 0x65) {
      sVar3 = FUN_00482061(param_1,param_2);
      return CONCAT22(extraout_var_04,sVar3);
    }
    if (uVar5 == 1) {
      sVar3 = FUN_004734fd(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var,sVar3);
    }
    else if (uVar5 == 2) {
      param_2[1] = 0;
      sVar3 = 0;
      piVar6 = (int *)0x0;
    }
    else if (uVar5 == 4) {
      sVar3 = FUN_00473453(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var_00,sVar3);
    }
    else if (uVar5 == 5) {
      sVar3 = FUN_004734fd(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var_01,sVar3);
    }
    else if (uVar5 == 6) {
      sVar3 = FUN_00473582(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var_02,sVar3);
      if (param_2[1] == 0) {
        local_5 = 2;
      }
    }
    else if (uVar5 == 8) {
      sVar3 = FUN_00473428(param_1,asStack_a);
      sVar2 = FUN_00482d28(asStack_a[0]);
      piVar6 = (int *)(int)sVar2;
      param_2[1] = (uint)piVar6;
    }
    else {
      if (uVar5 != 9) goto switchD_00473681_default;
      sVar3 = FUN_004734c1(param_1,(double *)&local_10);
      if (sVar3 != 0) {
        return CONCAT22(extraout_var_03,sVar3);
      }
      piVar6 = (int *)FUN_0050471d(8,1);
      if (DAT_0052c568 != 0) {
        return CONCAT22((short)((uint)piVar6 >> 0x10),DAT_0052c568);
      }
      puVar1 = (undefined4 *)*piVar6;
      puVar1[1] = CONCAT22(asStack_a[0],local_c);
      *puVar1 = local_10;
      param_2[1] = (uint)piVar6;
      sVar3 = 0;
    }
    if (sVar3 == 0) {
      piVar6 = (int *)(local_5 & 0xff);
      *param_2 = (uint)piVar6;
    }
    uVar5 = CONCAT22((short)((uint)piVar6 >> 0x10),sVar3);
  }
  else {
    uVar5 = uVar5 - 0x66;
    switch(uVar5) {
    case 0:
      sVar3 = FUN_004822b7(param_1,param_2);
      uVar5 = CONCAT22(extraout_var_05,sVar3);
      break;
    case 1:
    case 2:
    case 3:
    case 4:
      sVar3 = FUN_004791be(param_1,param_2,(char)local_5);
      uVar5 = CONCAT22(extraout_var_06,sVar3);
      break;
    case 5:
    case 6:
      uVar5 = FUN_0047cdc5(param_1,param_2,(char)local_5);
      break;
    case 7:
      uVar4 = FUN_0048e1a9();
      uVar5 = CONCAT22(extraout_var_07,uVar4);
      break;
    case 8:
      uVar4 = FUN_0048cd9f();
      uVar5 = CONCAT22(extraout_var_08,uVar4);
      break;
    case 9:
      uVar4 = FUN_00488831();
      uVar5 = CONCAT22(extraout_var_09,uVar4);
      break;
    default:
switchD_00473681_default:
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),0xffff);
    }
  }
  return uVar5;
}


