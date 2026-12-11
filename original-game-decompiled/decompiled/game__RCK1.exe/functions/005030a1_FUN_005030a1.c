
/* ==== FUN_005030a1 @ 005030a1 ==== 
 * signature: undefined4 __stdcall FUN_005030a1(char param_1, undefined1 * param_2)
 * body: 005030a1-005032f1
 */

uint FUN_005030a1(char param_1,undefined1 *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  size_t sVar9;
  uint *puVar10;
  undefined2 extraout_var;
  int local_274 [70];
  int local_15c [70];
  undefined1 local_44;
  char local_43 [30];
  undefined1 local_25;
  int local_24 [4];
  int local_14;
  undefined4 local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  local_5 = '\0';
  local_6 = '\0';
  puVar4 = FUN_00502d29(DAT_0052e5d8);
  if (puVar4 == (uint *)0x0) {
    puVar5 = (uint *)FUN_00502f71();
    if (puVar5 == (uint *)0x0) {
      return 0xff94;
    }
  }
  else {
    puVar5 = FUN_0050373c((int *)puVar4,*(char *)(*puVar4 + 2) == '\0');
    if (puVar5 == (uint *)0x0) {
      return 0xff94;
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  uVar6 = FUN_004b488f();
  local_10._2_2_ = (short)(uVar6 >> 0x10);
  while (bVar1 = local_10._2_2_ != 0, local_10 = uVar6, local_c = uVar6, bVar1) {
    piVar7 = (int *)FUN_00417827(uVar6);
    uVar6 = 0;
    if (piVar7 == (int *)0x0) break;
    cVar2 = FUN_0041532a(piVar7);
    if (((cVar2 == '\0') || (*(char *)((int)piVar7 + 0xe) == '\n')) &&
       (cVar2 = *(char *)((int)piVar7 + 0xe), cVar2 != '\x06')) {
      if ((cVar2 == '\x0f') || ((cVar2 == '\x0e' && (bVar3 = FUN_004fa279(local_c), bVar3 == 0)))) {
        FUN_004bc169(local_15c,(byte *)0x0,2,0x104);
        iVar8 = FUN_0044db98(piVar7[8],local_15c,local_24);
        if (iVar8 == 0) {
LAB_00503226:
          uVar6 = FUN_005032f2(puVar5,local_15c,local_24);
          uVar6 = (uint)(short)uVar6;
          if (uVar6 != 0xfffffffe) {
            if (uVar6 == 0xffffffff) break;
            local_5 = '\x01';
          }
        }
      }
    }
    else if ((*(char *)((int)piVar7 + 0xe) != '\x06') || (iVar8 = FUN_004ea70e(local_c), iVar8 != 0)
            ) {
      local_14 = FUN_004b2540(local_c,local_15c,local_24);
      if (*(char *)((int)piVar7 + 0xe) == '\x01') {
        sVar9 = FUN_0041581b(piVar7,0x10,&local_44,0x20);
        if (sVar9 != 0) {
          local_25 = 0;
          iVar8 = _strcmp(s_kMoaCfFormat_PICT_005280a8,local_43);
          if (iVar8 == 0) goto LAB_00503248;
        }
        uVar6 = FUN_00415554(piVar7,local_c,local_274);
        if (((short)uVar6 == 0) &&
           (iVar8 = FUN_0045a810((undefined *)0x8,local_274), (char)iVar8 != '\0'))
        goto LAB_00503248;
      }
      if (local_14 == 0) {
        local_6 = '\x01';
        goto LAB_00503226;
      }
    }
LAB_00503248:
    uVar6 = FUN_004b48e0(local_c);
    local_10._2_2_ = (short)(uVar6 >> 0x10);
  }
  if (((local_6 != '\0') && (uVar6 = FUN_004b2d6d(local_15c,local_24), uVar6 == 0)) &&
     (uVar6 = FUN_005032f2(puVar5,local_15c,local_24), -1 < (short)uVar6)) {
    local_5 = '\x01';
  }
  if (local_5 != '\0') {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
    }
    puVar10 = FUN_0050388d((int *)puVar5,param_1 != '\0');
    if (puVar10 == (uint *)0x0) {
      FUN_00502f7d(puVar5);
      return CONCAT22(extraout_var,0xff94);
    }
    if (puVar4 != (uint *)0x0) {
      FUN_0050472d(puVar4);
    }
    uVar6 = DAT_0052e5d8;
    *(uint **)(DAT_0052e5d8 + 0x14) = puVar10;
  }
  if (puVar5 != (uint *)0x0) {
    uVar6 = FUN_00502f7d(puVar5);
  }
  return uVar6 & 0xffff0000;
}


