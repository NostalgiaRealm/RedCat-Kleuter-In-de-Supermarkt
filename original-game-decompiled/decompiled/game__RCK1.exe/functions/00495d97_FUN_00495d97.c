
/* ==== FUN_00495d97 @ 00495d97 ==== 
 * signature: undefined __stdcall FUN_00495d97(void)
 * body: 00495d97-00495deb
 */

void FUN_00495d97(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_0052f752;
  if (*(char *)(DAT_0052f752 + 0xfc6) == -10) {
    FUN_00439d8e(*(undefined2 *)(DAT_0052f752 + 0xfc4));
  }
  if (*(char *)(iVar1 + 0x1024) != '\0') {
    puVar3 = (undefined4 *)(iVar1 + 0x1020);
    puVar4 = (undefined4 *)(iVar1 + 12000);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  if (*(char *)(iVar1 + 0x5f34) != '\0') {
    FUN_004f7d34(iVar1);
  }
  FUN_004f9913(0);
  return;
}


