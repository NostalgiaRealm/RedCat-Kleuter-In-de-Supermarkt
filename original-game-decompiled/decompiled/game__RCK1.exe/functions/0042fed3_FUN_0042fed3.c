
/* ==== FUN_0042fed3 @ 0042fed3 ==== 
 * signature: ushort * __stdcall FUN_0042fed3(ushort * param_1, undefined4 * param_2, undefined4 param_3, char param_4, ushort param_5, int param_6, undefined1 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, ushort param_11)
 * body: 0042fed3-00430048
 */

ushort * FUN_0042fed3(ushort *param_1,undefined4 *param_2,undefined4 param_3,char param_4,
                     ushort param_5,int param_6,undefined1 param_7,undefined4 param_8,
                     undefined4 param_9,undefined4 param_10,ushort param_11)

{
  undefined1 uVar4;
  HWND pHVar1;
  ushort *puVar2;
  DWORD DVar3;
  ushort *puVar5;
  byte local_118 [264];
  undefined *local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar5 = (ushort *)0x0;
  if (param_1 == (ushort *)0x0) {
    param_1 = FUN_004a8c7f(0xaa);
    puVar5 = param_1;
  }
  if (param_1 == (ushort *)0x0) {
    param_1 = (ushort *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0x4e) = param_9;
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    param_1[0x52] = 0xffff;
    param_1[0x53] = 0;
    param_1[0x54] = 0;
    DAT_00528958 = 1;
    DAT_00528960 = param_1;
    FUN_0042fd8e(0);
    local_118[1] = 0;
    local_118[0] = 0;
    pHVar1 = FUN_00430f49((undefined2 *)param_2,param_11,local_118);
    puVar2 = FUN_004fe455(pHVar1,param_1,param_2,local_118,0,param_5,param_6,param_7,param_8);
    if (puVar2 == (ushort *)0x0) {
      if (puVar5 != (ushort *)0x0) {
        FUN_004a8d9f((uint)puVar5);
      }
      param_1 = (ushort *)0x0;
    }
    else {
      FUN_004dda4b(&local_10);
      FUN_004e006e((undefined *)param_1);
      *DAT_0052bef4 = *DAT_0052bef4 | 0x10;
      DVar3 = GetSysColor(0xf);
      local_c = CONCAT11((char)DVar3,(char)DVar3);
      uVar4 = (undefined1)(DVar3 >> 8);
      local_a = CONCAT11(uVar4,uVar4);
      uVar4 = (undefined1)(DVar3 >> 0x10);
      local_8 = CONCAT11(uVar4,uVar4);
      FUN_004df79e((uint *)&local_c);
      DVar3 = GetSysColor(0x12);
      local_c = CONCAT11((char)DVar3,(char)DVar3);
      uVar4 = (undefined1)(DVar3 >> 8);
      local_a = CONCAT11(uVar4,uVar4);
      uVar4 = (undefined1)(DVar3 >> 0x10);
      local_8 = CONCAT11(uVar4,uVar4);
      FUN_004df94e((uint *)&local_c);
      FUN_004e006e(local_10);
      param_1[0x36] = 2;
      FUN_004310db((undefined *)param_1,param_11);
      if (param_4 != '\0') {
        FUN_005001b0((int)param_1);
      }
    }
    DAT_00528958 = 0;
  }
  return param_1;
}


