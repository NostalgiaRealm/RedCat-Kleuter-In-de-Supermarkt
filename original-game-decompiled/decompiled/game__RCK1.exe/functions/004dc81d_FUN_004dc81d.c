
/* ==== FUN_004dc81d @ 004dc81d ==== 
 * signature: undefined __stdcall FUN_004dc81d(void)
 * body: 004dc81d-004dc974
 */

void FUN_004dc81d(void)

{
  *(short *)(DAT_0052bef4 + 0x1a) = DAT_00537d8a;
  *(short *)(DAT_0052bef4 + 0x1c) = DAT_00537d88;
  *(short *)(DAT_0052bef4 + 0x16) = DAT_00537d8e - DAT_00537d8a;
  *(short *)(DAT_0052bef4 + 0x18) = DAT_00537d8c - DAT_00537d88;
  *(undefined2 *)(DAT_0052bef4 + 0x1e) = 0;
  *(undefined2 *)(DAT_0052bef4 + 0x20) = 0;
  *(undefined2 *)(DAT_0052bef4 + 0x22) = 0;
  *(undefined2 *)(DAT_0052bef4 + 0x24) = 0;
  *(short *)(DAT_0052bef4 + 0x2a) = DAT_00537d52;
  *(short *)(DAT_0052bef4 + 0x2c) = DAT_00537d50;
  *(short *)(DAT_0052bef4 + 0x26) = DAT_00537d56 - DAT_00537d52;
  *(short *)(DAT_0052bef4 + 0x28) = DAT_00537d54 - DAT_00537d50;
  *(undefined2 *)(DAT_0052bef4 + 0x2e) = 0;
  *(undefined2 *)(DAT_0052bef4 + 0x30) = 0;
  *(undefined2 *)(DAT_0052bef4 + 0x32) = 0;
  *(undefined2 *)(DAT_0052bef4 + 0x34) = 0;
  if ((*(short *)(DAT_0052bef4 + 0x26) == *(short *)(DAT_0052bef4 + 0x16)) &&
     (*(short *)(DAT_0052bef4 + 0x28) == *(short *)(DAT_0052bef4 + 0x18))) {
    *(undefined4 *)(DAT_0052bef4 + 0x12) = 0;
  }
  else {
    *(undefined4 *)(DAT_0052bef4 + 0x12) = 1;
  }
  if ((((*(int *)(DAT_0052bef4 + 0x12) == 0) && (*(short *)(DAT_0052bef4 + 0x1a) == 0)) &&
      (*(short *)(DAT_0052bef4 + 0x1c) == 0)) &&
     ((*(short *)(DAT_0052bef4 + 0x2a) == 0 && (*(short *)(DAT_0052bef4 + 0x2c) == 0)))) {
    *(undefined4 *)(DAT_0052bef4 + 0xe) = 0;
  }
  else {
    *(undefined4 *)(DAT_0052bef4 + 0xe) = 1;
  }
  FUN_004dc66d();
  return;
}


