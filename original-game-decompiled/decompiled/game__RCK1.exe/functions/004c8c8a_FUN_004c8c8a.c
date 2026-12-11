
/* ==== FUN_004c8c8a @ 004c8c8a ==== 
 * signature: undefined __stdcall FUN_004c8c8a(void)
 * body: 004c8c8a-004c8d5d
 */

void FUN_004c8c8a(void)

{
  if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
    FUN_004db6c1();
  }
  if (*(HGDIOBJ *)(DAT_0052bef4 + 0x4a) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(DAT_0052bef4 + 0x4a));
  }
  FUN_004e0347();
  *(undefined2 *)(DAT_0052bef4 + 0x40) = DAT_005366d0;
  *(undefined2 *)(DAT_0052bef4 + 0x46) = DAT_005366d2;
  *(undefined2 *)(DAT_0052bef4 + 0x48) = DAT_005366d4;
  *(undefined4 *)(DAT_0052bef4 + 0x4a) = DAT_005366d6;
  *(undefined4 *)(DAT_0052bef4 + 0x10e) = DAT_005366da;
  *(undefined4 *)(DAT_0052bef4 + 0x116) = DAT_005366de;
  *(undefined4 *)(DAT_0052bef4 + 0x11a) = DAT_005366e2;
  *(undefined4 *)(DAT_0052bef4 + 0x11e) = DAT_005366e6;
  *(undefined4 *)(DAT_0052bef4 + 0x122) = DAT_005366ea;
  *(undefined2 *)(DAT_0052bef4 + 300) = DAT_005366ee;
  return;
}


