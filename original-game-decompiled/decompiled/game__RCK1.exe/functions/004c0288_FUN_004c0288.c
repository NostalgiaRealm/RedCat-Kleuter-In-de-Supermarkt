
/* ==== FUN_004c0288 @ 004c0288 ==== 
 * signature: int __stdcall FUN_004c0288(void)
 * body: 004c0288-004c02e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004c0288(void)

{
  short sVar1;
  undefined1 local_4 [4];
  
  _DAT_00532d86 = local_4;
  FUN_004c0958();
  sVar1 = FUN_004c0939();
  if (sVar1 == 0) {
    FUN_004c099b();
    sVar1 = FUN_004c02e5();
  }
  if ((DAT_0052b3cc != '\0') && (DAT_00536558 != (uint *)0x0)) {
    FUN_00504cea(DAT_00536558);
    DAT_00536558 = (uint *)0x0;
    DAT_0052b3cc = '\0';
  }
  return (int)sVar1;
}


