
/* ==== FUN_00489976 @ 00489976 ==== 
 * signature: undefined __stdcall FUN_00489976(void)
 * body: 00489976-00489a7c
 */

void FUN_00489976(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_20 [6];
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_14;
  int local_12;
  int local_c;
  undefined4 *local_8;
  
  if ((short)DAT_00535d0a < 2) {
    FUN_004825fe(0x2f);
  }
  else {
    piVar5 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar5;
    local_8 = (undefined4 *)piVar5[1];
    if ((local_c == 8) && (0x2a < (int)local_8)) {
      puVar3 = FUN_004731d9(DAT_00535d1e,(ushort)local_8,'\0',(ushort *)0x0);
      if (puVar3 == (ushort *)0x0) {
        FUN_004825fe(0x2f);
        return;
      }
      local_c = *(int *)puVar3;
      local_8 = *(undefined4 **)(puVar3 + 2);
    }
    puVar2 = local_8;
    if ((local_c == 3) || (local_c == -6)) {
      iVar4 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_c = *(int *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + 0xc);
      local_12 = iVar4;
      if (local_c == 4) {
        if (iVar4 != 0) {
          local_12 = 1;
        }
      }
      else if (local_c != 3) {
        local_8 = (undefined4 *)iVar4;
        FUN_004825fe(0xc);
        return;
      }
      local_18 = 0xb5;
      local_1a = 8;
      local_14 = 3;
      puVar1 = (undefined4 *)*local_8;
      local_8 = (undefined4 *)iVar4;
      (*(code *)*puVar1)(2,local_20,0xff42,puVar2);
      FUN_00483e1a((int *)0x0);
    }
    else {
      FUN_004825fe(0x2f);
    }
  }
  return;
}


