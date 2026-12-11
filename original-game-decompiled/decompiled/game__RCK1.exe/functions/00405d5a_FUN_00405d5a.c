
/* ==== FUN_00405d5a @ 00405d5a ==== 
 * signature: undefined4 __stdcall FUN_00405d5a(int * param_1)
 * body: 00405d5a-00405f87
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00405d5a(int *param_1)

{
  int iVar1;
  short sVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_EBP;
  short sVar7;
  int local_254 [70];
  byte local_13c [264];
  undefined1 local_34 [16];
  undefined4 local_24;
  uint *local_20;
  undefined4 local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  int local_5;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_5 = unaff_EBP << 8;
  sVar7 = 0;
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x18) == -1) {
    uVar6 = *(undefined4 *)(DAT_0052e5d8 + 0x7e);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(DAT_0052e5d8 + 0x7a);
    *(undefined4 *)(iVar1 + 0x38) = uVar6;
LAB_00405f77:
    uVar6 = FUN_00405cc0(param_1);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  else {
    FUN_00405b36(param_1);
    FUN_004b9cee((byte *)**(undefined4 **)(*param_1 + 0x20),local_13c);
    puVar4 = FUN_0045ea01(local_13c,local_254,0);
    if (puVar4 == (uint *)0x0) {
      uVar6 = FUN_004ba274(local_254,local_13c,2,(undefined *)0xf,'\0',1);
      if ((char)uVar6 != '\0') goto LAB_00405e09;
      FUN_004966fe(0x166,2,0,local_13c);
      FUN_004923db(*(uint **)(*param_1 + 0x14));
    }
    else {
LAB_00405e09:
      local_c = FUN_004041b4();
      if (local_c != (uint *)0x0) {
        local_24 = 0;
        local_20 = local_c;
        FUN_0040408d((int)local_34);
        FUN_0043b964();
        uVar5 = 0x200002;
        local_10 = _DAT_00532ae2;
        if (puVar4 != (uint *)0x0) {
          uVar5 = 0x240002;
        }
        cVar3 = FUN_0045ca80((int *)0x0,local_254,uVar5,(int)puVar4);
        if (cVar3 == '\0') {
          FUN_004923db(*(uint **)(*param_1 + 0x14));
          if (DAT_0052f748 == 0) {
            sVar7 = 1;
          }
        }
        sVar2 = DAT_0052f748;
        _DAT_00532ae2 = local_10;
        if ((sVar7 == 0) && (DAT_0052f748 == 0)) {
          local_10 = *(uint **)(DAT_0052f752 + 8);
          *(undefined4 *)(DAT_0052f752 + 8) = 0;
        }
        else if (DAT_0052f748 != 0) {
          DAT_0052f748 = 0;
          FUN_004966fe(0x166,3,sVar2,local_13c);
          sVar7 = sVar2;
        }
        *(undefined4 *)(DAT_0052e5d8 + 0x72) = 0;
        FUN_00439fdf(DAT_0052f74e);
        DAT_0052f74e = (uint *)0x0;
        DAT_0052f752 = 0;
        *(int **)(DAT_0052e5d8 + 0x76) = param_1;
        *(undefined4 *)(DAT_0052e5d8 + 0x86) = local_18;
        iVar1 = *param_1;
        uVar6 = *(undefined4 *)(DAT_0052e5d8 + 0x7e);
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(DAT_0052e5d8 + 0x7a);
        *(undefined4 *)(iVar1 + 0x38) = uVar6;
        if (*(int **)(DAT_0052e5d8 + 0x66) != (int *)0x0) {
          local_5 = CONCAT31(local_5._1_3_,
                             (char)((*(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc) & 0x40) >> 6))
          ;
        }
        FUN_004040f0((int)local_34);
        DAT_0052f74e = local_14;
        DAT_0052f752 = *local_14;
        *(uint **)(*param_1 + 0x18) = local_c;
        if (sVar7 == 0) {
          puVar4 = FUN_004052aa(local_10,(char)local_5);
          *(uint **)(*param_1 + 0x1c) = puVar4;
          *(undefined1 *)(*param_1 + 0x48) = 1;
          goto LAB_00405f77;
        }
      }
    }
    uVar5 = FUN_00405b36(param_1);
    uVar5 = uVar5 & 0xffffff00;
  }
  return uVar5;
}


