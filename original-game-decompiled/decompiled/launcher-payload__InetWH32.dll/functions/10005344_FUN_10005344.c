
/* ==== FUN_10005344 @ 10005344 ==== 
 * signature: undefined FUN_10005344(void)
 * body: 10005344-10005357
 */

int FUN_10005344(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar1 = FUN_10005288();
  if (DAT_10009bc4 != '\0') {
    puVar3 = &DAT_1000a4d0;
    iVar1 = 0;
    FUN_1000305c(2);
    if ((undefined *)0x1000a4cf < PTR_DAT_1000a970) {
      do {
        iVar2 = FUN_10005427((int)puVar3);
        if (iVar2 != -1) {
          iVar1 = iVar1 + 1;
        }
        puVar3 = puVar3 + 0x20;
      } while (puVar3 <= PTR_DAT_1000a970);
    }
    FUN_100030c4(2);
    return iVar1;
  }
  return iVar1;
}


