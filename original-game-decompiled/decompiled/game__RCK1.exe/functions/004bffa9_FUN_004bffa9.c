
/* ==== FUN_004bffa9 @ 004bffa9 ==== 
 * signature: uint __stdcall FUN_004bffa9(void)
 * body: 004bffa9-004c0012
 */

uint FUN_004bffa9(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004a9329(&local_18,&local_14,&local_10,&local_c,&local_8);
  iVar1 = FUN_00438c9d(s_Memory_00528320,s_ExtraMemory_0052b3b4,400);
  DAT_00536424 = iVar1 * 1000;
  iVar1 = FUN_00438c9d(s_Memory_00528320,s_HeadRoomNegative_0052b3a0,1);
  if (iVar1 != 0) {
    DAT_00536424 = -DAT_00536424;
  }
  uVar2 = FUN_004c01da();
  return uVar2 & 0xffff0000;
}


