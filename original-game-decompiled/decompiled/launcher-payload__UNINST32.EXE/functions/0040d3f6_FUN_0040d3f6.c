
/* ==== FUN_0040d3f6 @ 0040d3f6 ==== 
 * signature: undefined FUN_0040d3f6(void)
 * body: 0040d3f6-0040d3f7
 */

undefined4 __fastcall FUN_0040d3f6(char param_1,int param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  char *pcVar2;
  int unaff_EBX;
  
  pcVar2 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11((byte)((uint)in_EAX >> 8) | (byte)param_2,(char)in_EAX)) + 1);
  *pcVar2 = *pcVar2 + (byte)param_2;
  bVar1 = (byte)pcVar2;
  (&stack0x00000000)[param_2 * 8] = (&stack0x00000000)[param_2 * 8] + (char)unaff_EBX;
  pcVar2 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)pcVar2 >> 0x10),
                                             CONCAT11(bVar1 / 0x40,bVar1)) >> 8),bVar1 % 0x40) + 1);
  *pcVar2 = *pcVar2 + (char)((uint)param_2 >> 8);
  bVar1 = (byte)pcVar2;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT31((int3)(CONCAT22((short)((uint)pcVar2 >> 0x10),CONCAT11(bVar1 / 0x40,bVar1)) >> 8),
                  bVar1 % 0x40);
}


