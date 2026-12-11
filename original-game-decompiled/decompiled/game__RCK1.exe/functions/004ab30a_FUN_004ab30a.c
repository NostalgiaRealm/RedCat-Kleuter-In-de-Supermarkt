
/* ==== FUN_004ab30a @ 004ab30a ==== 
 * signature: uint __stdcall FUN_004ab30a(undefined4 * param_1, short param_2, short param_3)
 * body: 004ab30a-004ab5c7
 */

uint FUN_004ab30a(undefined4 *param_1,short param_2,short param_3)

{
  ushort *puVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined *puVar5;
  UINT UVar6;
  DWORD DVar7;
  uint uVar8;
  tagRECT local_3c;
  undefined *local_2c;
  short local_28 [6];
  code *local_1c;
  uint local_18;
  short local_14;
  short sStack_12;
  short local_10;
  short local_e;
  undefined4 local_c;
  ushort local_8;
  ushort local_6;
  
  uVar8 = 0;
  puVar1 = (ushort *)*param_1;
  local_8 = *puVar1;
  local_1c = (code *)FUN_004a9a72((int)puVar1);
  uVar4 = FUN_004aa0cb((uint)param_1);
  *(short *)(DAT_0052abac + 0x2f2) = (short)uVar4;
  local_c = 0;
  local_14 = param_2;
  sStack_12 = param_3;
  local_10 = puVar1[2] + param_2;
  local_e = puVar1[1] + param_3;
  local_6 = 0;
  FUN_004dda4b(&local_2c);
  FUN_004e006e(&DAT_00537980);
  (*local_1c)(2,param_1,&local_14,local_c,&local_6);
  local_c = CONCAT22(param_2,param_3);
  (*local_1c)(3,param_1,&local_14,local_c,&local_6);
  local_6 = 0;
  FUN_00500351(&local_14,1,0);
  puVar5 = (undefined *)
           FUN_0042b11b((ushort *)0x0,(undefined4 *)&local_14,&DAT_005280ec,0,0xff,-1,0,0);
  if (puVar5 != (undefined *)0x0) {
    UVar6 = GetDoubleClickTime();
    local_18 = (UVar6 >> 2) + *DAT_00538708 * 0x10;
    do {
      DVar7 = GetTickCount();
      if (local_18 <= DVar7) {
        FUN_00500184((int)puVar5,1);
        FUN_004e006e(puVar5);
        FUN_004dff84(sStack_12,local_14);
        FUN_00458d1b(1);
        local_c = DAT_00538328;
        FUN_004dda5b((short *)&local_c);
        (*local_1c)(0,param_1,&local_14,local_c,&local_6);
        (*local_1c)(1,param_1,&local_14,local_c,&local_6);
        local_18 = FUN_004ab254(0,&local_c,(undefined4 *)&local_14);
        goto LAB_004ab485;
      }
      uVar4 = FUN_0045929d();
    } while ((char)uVar4 != '\0');
    local_6 = 0;
  }
  goto LAB_004ab587;
LAB_004ab485:
  do {
    local_c = DAT_00538328;
    FUN_004dda5b((short *)&local_c);
    if (local_6 == 0) {
      uVar3 = FUN_004df705(local_c,&local_14);
      if ((char)uVar3 != '\0') goto LAB_004ab54c;
      FUN_004e006e(&DAT_00537980);
      local_c = DAT_00538328;
      FUN_004dda5b((short *)&local_c);
      if (local_18 != 0) {
        uVar3 = FUN_004df705(local_c,&local_14);
        if ((char)uVar3 == '\0') {
          GetClientRect(DAT_00538554,&local_3c);
          ClientToScreen(DAT_00538554,(LPPOINT)&local_3c);
          FUN_004d8aab((int *)*DAT_005385cc,(short)local_3c.left,(short)local_3c.top);
          (*local_1c)(1,param_1,&local_14,local_c,&local_6);
          FUN_004d8aab((int *)*DAT_005385cc,-(short)local_3c.left,-(short)local_3c.top);
        }
      }
      FUN_004e006e(puVar5);
    }
    else {
LAB_004ab54c:
      local_18 = 1;
      (*local_1c)(1,param_1,&local_14,local_c,&local_6);
    }
    uVar4 = FUN_004592ec();
  } while ((char)uVar4 != '\0');
  do {
    cVar2 = FUN_00459271(6,local_28);
  } while (cVar2 != '\0');
  FUN_00458d1b(0);
LAB_004ab587:
  if (local_6 == 0) {
    local_8 = 0;
  }
  else {
    uVar8 = (uint)local_6;
  }
  FUN_004e006e(local_2c);
  if (puVar5 != (undefined *)0x0) {
    FUN_004ff1fc(puVar5);
  }
  FUN_004d5f34(1);
  return (uint)local_8 << 0x10 | uVar8;
}


