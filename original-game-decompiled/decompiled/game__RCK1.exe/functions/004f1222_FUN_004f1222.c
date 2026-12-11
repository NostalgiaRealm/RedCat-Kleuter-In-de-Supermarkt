
/* ==== FUN_004f1222 @ 004f1222 ==== 
 * signature: uint __stdcall FUN_004f1222(int * param_1, int * param_2, int param_3, uint param_4, short param_5, short param_6, undefined * param_7)
 * body: 004f1222-004f1506
 */

uint FUN_004f1222(int *param_1,int *param_2,int param_3,uint param_4,short param_5,short param_6,
                 undefined *param_7)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *in_EAX;
  undefined1 *puVar5;
  undefined2 extraout_var;
  undefined2 uVar8;
  uint uVar6;
  undefined2 extraout_var_00;
  uint uVar7;
  undefined2 extraout_var_01;
  ushort uVar9;
  uint uVar10;
  short local_e;
  short local_c;
  short local_a;
  short sStack_8;
  undefined1 local_6;
  char cStack_5;
  
  if (param_1 == (int *)0x0) {
LAB_004f14fb:
    return (uint)in_EAX & 0xffff0000;
  }
  in_EAX = (int *)0x0;
  if (((*param_1 == 0) || (in_EAX = *(int **)(*param_1 + 0x3e), in_EAX == (int *)0x0)) ||
     (*in_EAX == 0)) goto LAB_004f14fb;
  uVar8 = 0;
  if (param_2 != (int *)0x0) {
    puVar5 = (undefined1 *)FUN_004f2e1c(param_2,(int)(short)param_4);
    FUN_004f23ca(param_1,1,puVar5);
    FUN_004f23ca(param_1,0,puVar5);
    uVar8 = extraout_var;
  }
  uVar1 = param_4;
  local_e = 0;
  local_c = 0;
  in_EAX = (int *)CONCAT22(uVar8,(short)param_4);
  local_a = (short)param_4;
  if (param_7 == (undefined *)0x0) {
    if ((short)param_4 < param_5) {
      do {
        sVar2 = (short)param_4;
        in_EAX = (int *)(int)(short)param_4;
        if (*(char *)((int)in_EAX + param_3) == '\r') break;
        uVar9 = (short)param_4 + 1;
        param_4 = (uint)uVar9;
      } while ((short)uVar9 < param_5);
      param_4._0_2_ = sVar2 + 1;
      if ((short)param_4 < param_5) {
        return CONCAT22(sVar2 >> 0xf,(short)param_4);
      }
    }
    goto LAB_004f14fb;
  }
  uVar6 = FUN_0046c0b4(param_1,(short)param_4);
  sVar2 = param_5;
  sStack_8 = (short)uVar6;
  if ((short)param_4 < param_5) {
    do {
      uVar10 = uVar1 & 0xffff;
      uVar6 = FUN_004f0d58(param_1,param_7,param_3,sVar2,(short *)&param_4,&local_c,&local_e,
                           &sStack_8);
      uVar7 = DAT_0053733c;
      if ((char)uVar6 != '\0') break;
      sVar3 = FUN_004f0cba(param_1,param_3,(int)local_a,(short)param_4 - local_a);
      uVar6 = CONCAT22(extraout_var_00,sVar3);
      if (param_6 < sVar3) {
        sVar3 = (short)uVar1;
        cStack_5 = sVar3 == local_a;
        param_4 = CONCAT22(param_4._2_2_,sVar3);
        DAT_0053733c = uVar7;
        sStack_8 = FUN_0046c0b4(param_1,sVar3);
        uVar6 = (*(code *)param_7)(param_3,uVar10,CONCAT13(cStack_5,CONCAT12(local_6,sStack_8)));
        if ((short)uVar6 == 1) {
          if (DAT_00529ae4 == 0) {
            uVar9 = *(ushort *)(*param_1 + 0x3c);
            uVar6 = (int)sVar3 + 1;
            if ((int)uVar6 <= (int)(short)uVar9) {
              uVar9 = (ushort)uVar6;
            }
            uVar10 = (uint)uVar9;
          }
          else {
            uVar6 = FUN_004f0d12(param_1,param_3,sVar3,&local_c,&local_e,&sStack_8);
            uVar10 = uVar6 & 0xffff;
          }
        }
        sVar3 = (short)uVar10;
        if (cStack_5 == '\0') goto LAB_004f1417;
        local_6 = (undefined1)uVar10;
        cStack_5 = (char)(uVar10 >> 8);
        uVar1 = DAT_0053733c;
        goto joined_r0x004f138f;
      }
      uVar1 = param_4;
    } while ((short)param_4 < sVar2);
    goto LAB_004f1471;
  }
  goto LAB_004f1477;
joined_r0x004f138f:
  DAT_0053733c = uVar1;
  if (sVar2 <= sVar3) goto LAB_004f1417;
  sVar3 = (short)uVar10;
  uVar7 = (uint)sVar3;
  uVar6 = uVar7;
  if (*(char *)(uVar7 + param_3) == ' ') goto LAB_004f1417;
  sVar4 = FUN_004f0cba(param_1,param_3,(int)local_a,sVar3 - local_a);
  if (param_6 < sVar4) {
    sVar3 = CONCAT11(cStack_5,local_6);
    uVar6 = uVar1;
    DAT_0053733c = uVar1;
    goto LAB_004f1417;
  }
  local_6 = (undefined1)uVar10;
  cStack_5 = (char)(uVar10 >> 8);
  uVar6 = CONCAT22(extraout_var_01,sVar4);
  if (sVar2 <= sVar3) goto LAB_004f1417;
  if (DAT_00529ae4 == 0) {
    uVar6 = uVar7 + 1;
    uVar10 = (int)*(short *)(*param_1 + 0x3c);
    if ((int)uVar6 <= (int)*(short *)(*param_1 + 0x3c)) {
      uVar10 = uVar6;
    }
  }
  else {
    uVar6 = FUN_004f0d12(param_1,param_3,sVar3,&local_c,&local_e,&sStack_8);
    uVar10 = uVar6 & 0xffff;
  }
  sVar3 = (short)uVar10;
  uVar1 = DAT_0053733c;
  goto joined_r0x004f138f;
LAB_004f1417:
  param_4 = CONCAT22(param_4._2_2_,sVar3);
  while ((sVar3 < sVar2 &&
         (uVar6 = (*(code *)param_7)(param_3,param_4,CONCAT13(cStack_5,CONCAT12(local_6,sStack_8))),
         (short)uVar6 == 1))) {
    if (DAT_00529ae4 == 0) {
      uVar6 = (int)*(short *)(*param_1 + 0x3c);
      if ((int)((int)(short)param_4 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
        uVar6 = (int)(short)param_4 + 1U;
      }
    }
    else {
      uVar6 = FUN_004f0d12(param_1,param_3,(short)param_4,&local_c,&local_e,&sStack_8);
    }
    sVar3 = (short)uVar6;
    param_4 = CONCAT22(param_4._2_2_,sVar3);
  }
LAB_004f1471:
  if ((short)param_4 < sVar2) {
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),local_a);
    if ((short)param_4 <= local_a) {
      if (DAT_00529ae4 == 0) {
        uVar6 = (int)*(short *)(*param_1 + 0x3c);
        if ((int)((int)local_a + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
          uVar6 = (int)local_a + 1U;
        }
      }
      else {
        uVar6 = FUN_004f0d12(param_1,param_3,local_a,&local_c,&local_e,&sStack_8);
      }
      param_4 = uVar6 & 0xffff;
    }
    goto LAB_004f14c2;
  }
LAB_004f1477:
  param_4 = 0;
LAB_004f14c2:
  return CONCAT22((short)(uVar6 >> 0x10),(short)param_4);
}


