
/* ==== FUN_100185d6 @ 100185d6 ==== 
 * signature: undefined4 __stdcall FUN_100185d6(void)
 * body: 100185d6-100185d7
 */

undefined4 FUN_100185d6(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 *extraout_ECX;
  byte extraout_DL;
  int unaff_EBX;
  
  uVar3 = func_0x00118762();
  pbVar4 = (byte *)CONCAT22((short)((uint)uVar3 >> 0x10),
                            CONCAT11((char)((uint)uVar3 >> 8) + (char)((uint)unaff_EBX >> 8),
                                     (char)uVar3));
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + extraout_DL;
  LOCK();
  uVar2 = *extraout_ECX;
  *extraout_ECX = (char)uVar3;
  UNLOCK();
  *(char *)(unaff_EBX + 0x5f5e0845) =
       *(char *)(unaff_EBX + 0x5f5e0845) + (char)extraout_ECX + CARRY1(bVar1,extraout_DL);
  return CONCAT31((int3)((uint)pbVar4 >> 8),uVar2);
}


