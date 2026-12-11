
/* ==== FUN_0047e564 @ 0047e564 ==== 
 * signature: undefined __stdcall FUN_0047e564(void)
 * body: 0047e564-0047e5fa
 */

void FUN_0047e564(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  short local_8 [2];
  
  uVar2 = FUN_0047e0b3(6,0,local_8,'\x01');
  if ((char)uVar2 != '\0') {
    FUN_0048e9d4((undefined4 *)local_8,&local_10);
    if (DAT_00535d8a == 0) {
      cVar1 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar3 = FUN_0048317b(8);
        cVar1 = (char)uVar3;
      }
      if (cVar1 != '\0') {
        puVar4 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
        *puVar4 = DAT_00535d06;
        puVar4[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = local_10;
      DAT_00535d0a = local_c;
    }
  }
  return;
}


