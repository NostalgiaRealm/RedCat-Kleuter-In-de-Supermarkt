
/* ==== FUN_004828ca @ 004828ca ==== 
 * signature: ushort * __stdcall FUN_004828ca(short param_1, char param_2)
 * body: 004828ca-00482946
 */

ushort * FUN_004828ca(short param_1,char param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort local_6;
  
  iVar2 = param_1 * 0xe;
  local_6 = *(ushort *)(*DAT_00535d32 + 0x1a + iVar2);
  if ((short)local_6 < 0) {
    puVar1 = FUN_004731d9(DAT_00535d1a,*(ushort *)(*DAT_00535d32 + iVar2 + 0x18),param_2,&local_6);
    if (puVar1 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    *(ushort *)(*DAT_00535d32 + 0x1a + iVar2) = local_6;
  }
  else {
    puVar1 = (ushort *)((short)local_6 * 0xc + 0x18 + *DAT_00535d1a);
  }
  DAT_00535dda = local_6;
  return puVar1;
}


