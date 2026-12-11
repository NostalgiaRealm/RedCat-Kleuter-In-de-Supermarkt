
/* ==== FUN_0040d58e @ 0040d58e ==== 
 * signature: undefined FUN_0040d58e(void)
 * body: 0040d58e-0040d58f
 */

undefined4 __fastcall FUN_0040d58e(char param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  int unaff_EBX;
  
  bVar2 = cRama80040d5 + (char)((uint)in_EAX >> 8) * '@';
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  pcVar1 = (char *)(CONCAT22(uVar3,(ushort)bVar2) + -0x33ffbf2b);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT22(uVar3,(ushort)bVar2);
}


