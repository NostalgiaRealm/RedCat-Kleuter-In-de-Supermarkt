
/* ==== FUN_00466792 @ 00466792 ==== 
 * signature: undefined __stdcall FUN_00466792(void)
 * body: 00466792-0046684c
 */

void FUN_00466792(void)

{
  if (DAT_00532b4e == (ushort *)0x0) {
    DAT_00532b44 = '\x01';
    if (DAT_00532b43 == '\0') {
      if (DAT_00532b38 == '\0') {
        DAT_00532b4e = FUN_004fee98(1000,(ushort *)&DAT_00536570,-1);
      }
      else {
        DAT_00532b4e = FUN_0042b142(1000,(ushort *)&DAT_00536570,-1);
      }
    }
    else {
      DAT_00532b4e = (ushort *)&DAT_00536570;
      if (DAT_00532b38 == '\0') {
        FUN_004df311((undefined2 *)&DAT_00536570);
      }
      else {
        FUN_004df20a((undefined2 *)&DAT_00536570);
      }
      FUN_004df68f(0x200,0x156);
      FUN_004364d6((int)DAT_00532b4e,DAT_00532b4e + 8);
    }
  }
  if ((DAT_00532b44 != '\0') && (DAT_00532b43 == '\0')) {
    FUN_004fffac((undefined *)DAT_00532b4e,0,0,'\x01');
    FUN_0050021e((undefined *)DAT_00532b4e,0x10,0x10,'\x01');
  }
  return;
}


