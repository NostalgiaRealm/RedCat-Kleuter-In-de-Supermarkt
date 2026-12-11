
/* ==== FUN_100053e2 @ 100053e2 ==== 
 * signature: undefined FUN_100053e2(void)
 * body: 100053e2-10005426
 */

int FUN_100053e2(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_1000a4d0;
  iVar3 = 0;
  FUN_1000305c(2);
  if ((undefined *)0x1000a4cf < PTR_DAT_1000a970) {
    do {
      iVar1 = FUN_10005427((int)puVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      puVar2 = puVar2 + 0x20;
    } while (puVar2 <= PTR_DAT_1000a970);
  }
  FUN_100030c4(2);
  return iVar3;
}


