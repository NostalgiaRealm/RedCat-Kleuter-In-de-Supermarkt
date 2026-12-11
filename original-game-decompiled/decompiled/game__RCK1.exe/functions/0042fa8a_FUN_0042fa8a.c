
/* ==== FUN_0042fa8a @ 0042fa8a ==== 
 * signature: undefined4 __stdcall FUN_0042fa8a(undefined * param_1, undefined * param_2, short * param_3)
 * body: 0042fa8a-0042fce4
 */

undefined4 FUN_0042fa8a(undefined *param_1,undefined *param_2,short *param_3)

{
  POINT Point;
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar7;
  HWND pHVar6;
  undefined4 unaff_EBP;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 local_28;
  undefined *local_24 [3];
  short local_18;
  char local_16;
  undefined1 uStack_15;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  uint local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  *param_3 = 0;
  if (param_2 == (undefined *)0x0) {
    param_2 = FUN_0042f53d;
  }
  else if ((param_2 != (undefined *)0x0) && ((DAT_0052815c._1_1_ & 2) == 0)) {
    param_2 = (undefined *)(*DAT_005385bc)((short)param_2,(short)DAT_00538798);
  }
  local_6 = FUN_00458caa(0);
  if (DAT_0052895c == 0) {
    FUN_0042f9fb((int)param_1,0,0);
  }
  local_28 = DAT_00528968;
  DAT_00528964 = *(undefined4 *)(**(int **)(param_1 + 0x82) + 0x10);
  DAT_00528968 = param_1;
  FUN_004dda4b(local_24);
  FUN_004e006e(param_1);
  FUN_0042f992(param_1,param_2,param_3);
LAB_0042fb28:
  do {
    FUN_00459271(0xffff,&local_18);
    if (param_2 != (undefined *)0x0) {
      if ((local_18 != 0) && (*(int **)(param_1 + 0xa0) != (int *)0x0)) {
        FUN_004eeca1(*(int **)(param_1 + 0xa0),1);
      }
      uVar3 = 0xffff;
      if ((code *)param_2 == FUN_0042f53d) {
LAB_0042fbd9:
        if (uVar3 == 0xffff) {
          local_38 = CONCAT13(uStack_15,CONCAT12(local_16,local_18));
          uStack_34 = CONCAT22(uStack_12,uStack_14);
          uStack_30 = uStack_10;
          uStack_2c = local_c;
          DAT_0052896c = DAT_0052896c + 1;
          bVar1 = (*(code *)param_2)(param_1,(short)&local_38,(short)param_3);
          uVar3 = (ushort)bVar1;
          DAT_0052896c = DAT_0052896c + -1;
        }
      }
      else {
        if (((local_18 == 1) && ((short)local_c == -1)) && (uStack_10._2_2_ == -6)) {
          local_16 = '\x1b';
          uStack_15 = 0;
          uStack_14 = 0;
          local_18 = 3;
        }
        if (((local_18 != 3) || ((local_c & 0x1000000) != 0)) ||
           ((local_16 != '\r' && ((local_16 != '\x03' && (local_16 != '\x1b'))))))
        goto LAB_0042fbd9;
        iVar4 = FUN_0043fa5b((HWND)0x0);
        uVar3 = (-(ushort)(iVar4 == 0) & 0xfffe) + 1;
        if (uVar3 == 0xffff) {
          if (*(short *)(param_1 + 0xa6) != 0) {
            uVar5 = FUN_0042f53d(param_1,&local_18,param_3);
            uVar3 = (-(ushort)((char)uVar5 == '\0') & 0xfffe) + 1;
          }
          goto LAB_0042fbd9;
        }
      }
      if (uVar3 != 0) goto LAB_0042fc43;
    }
    if (local_18 == 1) {
      Point.y._0_2_ = uStack_10._2_2_;
      Point.x = (int)(short)local_c;
      Point.y._2_2_ = uStack_10._2_2_ >> 0xf;
      pHVar6 = WindowFromPoint(Point);
      iVar4 = FUN_0043fa5b(pHVar6);
      if (iVar4 != 0) goto LAB_0042fb28;
    }
    else {
      if (local_18 == 2) goto LAB_0042fb28;
      if ((local_18 != 5) && (local_18 == 6)) {
        if ((undefined *)CONCAT22(uStack_14,CONCAT11(uStack_15,local_16)) == param_1) {
          FUN_004ff4d1(param_1);
          FUN_004302d5((int)param_1,*(int **)(param_1 + 0x18));
          FUN_004ff706((int)param_1);
        }
        goto LAB_0042fb28;
      }
    }
    bVar2 = FUN_0042f89d(&local_18,param_1,param_3);
    if ((short)CONCAT31(extraout_var,bVar2) != 0) {
LAB_0042fc43:
      DAT_00528968 = (undefined *)local_28;
      FUN_004e006e(local_24[0]);
      DAT_00528964 = 0;
      FUN_0042f9fb((int)param_1,1,0);
      FUN_00458caa(local_6);
      uVar7 = extraout_var_00;
      if ((((param_2 != (undefined *)0x0) && ((code *)param_2 != FUN_0042f53d)) &&
          (param_2 != (undefined *)0x0)) && ((DAT_0052815c._1_1_ & 2) == 0)) {
        (*DAT_00538794)((short)param_2);
        uVar7 = extraout_var_01;
      }
      return CONCAT22(uVar7,1);
    }
  } while( true );
}


