
/* ==== FUN_0045b1d5 @ 0045b1d5 ==== 
 * signature: undefined __stdcall FUN_0045b1d5(undefined2 param_1, undefined4 * param_2, short param_3, int param_4, short param_5, short param_6)
 * body: 0045b1d5-0045b4a4
 */

void FUN_0045b1d5(undefined2 param_1,undefined4 *param_2,short param_3,int param_4,short param_5,
                 short param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 local_5c [10];
  int *local_34;
  short local_30;
  uint local_2e;
  int *local_28;
  char local_21;
  int local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  uint *local_10;
  short local_a;
  undefined4 local_8;
  
  local_8 = CONCAT13(param_3 < 0x4b7,(undefined3)local_8);
  local_a = 0;
  uVar1 = FUN_00416997(param_1,param_6);
  FUN_0041632e(uVar1);
  if (DAT_0052f748 != 0) {
    return;
  }
  local_10 = FUN_0045e46b(param_2,0x4341532a,param_4);
  DAT_0052f748 = FUN_00426f30((int)param_2);
  if ((DAT_0052f748 == 0) && (local_10 != (uint *)0x0)) {
    FUN_005050ac(local_10);
    local_28 = (int *)*local_10;
    iVar2 = FUN_0050506e(local_10);
    local_34 = (int *)(iVar2 + (int)local_28);
    FUN_0042251f(local_5c,param_2,(int)param_3);
    local_8 = CONCAT22(local_8._2_2_,param_5);
    do {
      if ((param_6 < param_5) || (local_34 <= local_28)) goto LAB_0045b482;
      iVar2 = *local_28;
      if (0 < iVar2) {
        local_14 = FUN_00416997(param_1,(short)local_8);
        uVar1 = FUN_00415e6e(local_14);
        if ((char)uVar1 == '\0') goto LAB_0045b482;
        puVar3 = (undefined4 *)FUN_00417827(local_14);
        puVar3[1] = iVar2;
        DAT_0052f748 = FUN_00426f47((int)param_2,iVar2);
        if (DAT_0052f748 == 0) {
          if (local_8._3_1_ == '\0') {
            DAT_0052f748 = FUN_00426fb9((int)param_2,&local_20,0xc);
            if (DAT_0052f748 == 0) {
              FUN_00410827((undefined1 *)&local_20);
              FUN_00410827((undefined1 *)&local_1c);
              FUN_00410827((undefined1 *)&local_18);
LAB_0045b3c3:
              if (0 < (int)local_1c) {
                puVar4 = (uint *)FUN_0050471d(local_1c,1);
                if (puVar4 == (uint *)0x0) {
                  DAT_0052f748 = DAT_0052c568;
                }
                else {
                  FUN_005050ac(puVar4);
                  DAT_0052f748 = FUN_00426fb9((int)param_2,(void *)*puVar4,local_1c);
                  FUN_005050d2(puVar4);
                  FUN_00415a9e(puVar4);
                  *puVar3 = puVar4;
                  FUN_00415904(puVar4);
                }
              }
              if (local_8._3_1_ == '\0') {
                *(undefined1 *)((int)puVar3 + 0xe) = (undefined1)local_20;
                if (0 < local_18) {
                  FUN_00417f0d(local_14,0,local_5c,local_18);
                }
                if (DAT_0052f748 != 0) goto LAB_0045b461;
              }
              FUN_004277c7(param_2,(int)puVar3,param_1,(short)local_8);
            }
          }
          else {
            DAT_0052f748 = FUN_00426fb9((int)param_2,&local_30,6);
            if (DAT_0052f748 == 0) {
              FUN_00410816((undefined1 *)&local_30);
              FUN_00410827((undefined1 *)&local_2e);
              DAT_0052f748 = FUN_00426fb9((int)param_2,&local_21,1);
              if (DAT_0052f748 == 0) {
                local_20 = (int)local_21;
                local_18 = (int)local_30;
                local_1c = local_2e;
                *(char *)((int)puVar3 + 0xe) = local_21;
                if ((local_18 < 2) ||
                   ((DAT_0052f748 = FUN_00426fb9((int)param_2,&local_21,1), DAT_0052f748 == 0 &&
                    (FUN_00417f0d(local_14,0,local_5c,local_18 + -2), DAT_0052f748 == 0))))
                goto LAB_0045b3c3;
              }
              goto LAB_0045b461;
            }
          }
          FUN_00427377((int)param_2);
          if (DAT_0052f748 == 0) goto LAB_0045b46c;
        }
LAB_0045b461:
        local_a = local_a + 1;
        if (10 < local_a) goto LAB_0045b482;
      }
LAB_0045b46c:
      param_5 = (short)local_8 + 1;
      local_8 = CONCAT22(local_8._2_2_,param_5);
      local_28 = local_28 + 1;
    } while( true );
  }
LAB_0045b494:
  FUN_00427377((int)param_2);
  return;
LAB_0045b482:
  FUN_005050d2(local_10);
  FUN_0050472d(local_10);
  goto LAB_0045b494;
}


