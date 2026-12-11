
/* ==== FUN_00427c89 @ 00427c89 ==== 
 * signature: undefined4 __stdcall FUN_00427c89(void)
 * body: 00427c89-00427ca3
 */

undefined4 FUN_00427c89(void)

{
  undefined2 uVar1;
  
  uVar1 = 0;
  DAT_0052e270 = FUN_00422e07(0);
  if (DAT_0052e270 == (undefined4 *)0x0) {
    uVar1 = 0xd1;
  }
  return CONCAT22((short)((uint)DAT_0052e270 >> 0x10),uVar1);
}


