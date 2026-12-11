
/* ==== FUN_0051fda2 @ 0051fda2 ==== 
 * signature: undefined4 __stdcall FUN_0051fda2(void)
 * body: 0051fda2-0051fe4e
 */

undefined4 FUN_0051fda2(void)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  timeGetTime();
  if (DAT_0052bfd8 == (int *)0x0) {
    (**(code **)(*DAT_00536db4 + 0x24))(DAT_00536db4,0);
    iVar1 = (**(code **)(*DAT_00536db4 + 0x10))(DAT_00536db4,&DAT_00536d80,&DAT_0052bfd8,0);
    if ((-1 < iVar1) && (DAT_0052bfd8 != (int *)0x0)) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      (**(code **)(*DAT_0052bfd8 + 0x1c))(DAT_0052bfd8,&local_28);
      local_10 = 0;
      local_c = 0;
      local_8 = 0x3f800000;
      local_1c = 0;
      local_18 = 0x3f800000;
      local_14 = 0;
      (**(code **)(*DAT_0052bfd8 + 0x18))(DAT_0052bfd8,&local_10,&local_1c);
      DAT_0052bff8 = 1;
      return 1;
    }
  }
  return 0;
}


