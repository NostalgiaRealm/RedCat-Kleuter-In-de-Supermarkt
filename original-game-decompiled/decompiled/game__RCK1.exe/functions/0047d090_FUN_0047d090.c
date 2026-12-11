
/* ==== FUN_0047d090 @ 0047d090 ==== 
 * signature: undefined4 __stdcall FUN_0047d090(void)
 * body: 0047d090-0047d10b
 */

undefined4 FUN_0047d090(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  cVar1 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar2 = FUN_0048317b(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar3 = DAT_00535d06;
    puVar3[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d06 = 4;
  DAT_00535d0a = 0x80000000;
  FUN_0047cea2();
  uVar2 = DAT_00535d0a;
  uVar4 = 0;
  if (DAT_00535d06 == 6) {
    FUN_0048252e();
    uVar4 = uVar2;
  }
  return uVar4;
}


