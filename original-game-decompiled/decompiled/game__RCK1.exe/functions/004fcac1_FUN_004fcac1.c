
/* ==== FUN_004fcac1 @ 004fcac1 ==== 
 * signature: undefined __stdcall FUN_004fcac1(void)
 * body: 004fcac1-004fcb3b
 */

void FUN_004fcac1(void)

{
  int iVar1;
  DWORD DVar2;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  *(undefined4 *)(*DAT_00537454 + 0x2e) = DAT_0052c310;
  *(undefined4 *)(*DAT_00537454 + 0x32) = DAT_0052c314;
  *(undefined4 *)(*DAT_00537454 + 0x36) = DAT_0052c318;
  *(undefined4 *)(*DAT_00537454 + 0x3a) = DAT_0052c31c;
  FUN_004fccb0((undefined4 *)&local_c);
  iVar1 = *DAT_00537454;
  DVar2 = GetCurrentProcessId();
  *(int *)(iVar1 + 0x3a) =
       *(int *)(iVar1 + 0x3a) + DVar2 + (ushort)(local_6 ^ local_8 ^ local_a ^ local_c);
  return;
}


