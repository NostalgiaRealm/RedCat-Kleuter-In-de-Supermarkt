
/* ==== FUN_004c9cf8 @ 004c9cf8 ==== 
 * signature: undefined __stdcall FUN_004c9cf8(uint param_1, int param_2)
 * body: 004c9cf8-004c9f72
 */

void FUN_004c9cf8(uint param_1,int param_2)

{
  HGDIOBJ ho;
  uint *puVar1;
  int local_28 [4];
  short *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  puVar1 = DAT_0052b8a0;
  local_10 = DAT_005366c8;
  local_c = DAT_005366cc;
  if (DAT_0052b884 != (HGDIOBJ)0x0) {
    SelectObject(DAT_0052bef8,DAT_0052b884);
    DAT_0052b884 = (HGDIOBJ)0x0;
  }
  if (param_2 == 0) {
    FUN_004c9066((int *)DAT_0052b8a0,DAT_005366c8,DAT_005366cc,DAT_0052b888,DAT_0052b894);
  }
  else {
    puVar1 = (uint *)0x0;
    if (((short)param_1 == 8) || ((short)param_1 == 0xc)) {
      param_1 = CONCAT22(param_1._2_2_,(short)param_1 + -8);
    }
  }
  if (DAT_0052b898 != (HGDIOBJ)0x0) {
    SelectObject(DAT_0052bef8,DAT_0052b898);
    DAT_0052b898 = (HGDIOBJ)0x0;
  }
  DeleteDC(DAT_0052bef8);
  DAT_0052b874 = 0;
  DAT_0052bef8 = (HDC)DAT_0052b88c;
  DAT_0052b88c = 0;
  FUN_004c8c8a();
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    if (DAT_00537b88 == 0) {
      local_6 = local_10._2_2_;
      local_8 = (short)local_10;
      FUN_004dc16b(&local_6,&local_8);
      FUN_004d8aab((int *)DAT_0052b8a0,local_6 - local_10._2_2_,local_8 - (short)local_10);
      FUN_004dedc3((short *)&local_10,local_6 - local_10._2_2_,local_8 - (short)local_10);
    }
    else {
      FUN_0040d016((short *)&local_10,local_28);
      FUN_004dbd5c(local_28);
      FUN_0040d03b(local_28,(undefined2 *)&local_10);
      if (DAT_0052b8a0 != (uint *)0x0) {
        local_6 = local_10._2_2_;
        local_8 = (short)local_10;
        FUN_004dc16b(&local_6,&local_8);
        FUN_004d8aab((int *)DAT_0052b8a0,local_6 - local_10._2_2_,local_8 - (short)local_10);
      }
    }
  }
  FUN_004dafb4(&local_14,(int *)&local_18,DAT_005366f0);
  FUN_004dace9(local_14,local_18,(uint *)(DAT_00537970 + 2),&local_10,param_1,puVar1);
  if ((DAT_0052b8a0 != (uint *)0x0) && (*(short *)*DAT_0052b8a0 == 0x14)) {
    ho = *(HGDIOBJ *)((short *)*DAT_0052b8a0 + 9);
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
      *(undefined4 *)(*DAT_0052b8a0 + 0x12) = 0;
    }
    if (*(uint **)(*DAT_0052b8a0 + 0xe) != (uint *)0x0) {
      FUN_004a8dbe(*(uint **)(*DAT_0052b8a0 + 0xe));
      *(undefined4 *)(*DAT_0052b8a0 + 0xe) = 0;
    }
  }
  if (param_2 != 0) {
    if (DAT_0052b888 != (uint *)0x0) {
      FUN_004a8dbe(DAT_0052b888);
      DAT_0052b888 = (uint *)0x0;
    }
    if (DAT_0052b894 != (HGDIOBJ)0x0) {
      DeleteObject(DAT_0052b894);
      DAT_0052b894 = (HGDIOBJ)0x0;
    }
  }
  DAT_0052b870 = 0;
  DAT_0052be9c = 1;
  return;
}


