
/* ==== FUN_1001b69a @ 1001b69a ==== 
 * signature: undefined __stdcall FUN_1001b69a(void)
 * body: 1001b69a-1001b752
 */

void FUN_1001b69a(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_10025c14 == 0) {
    FUN_1001c2de();
  }
  iVar5 = 0;
  for (puVar6 = DAT_10024b84; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_10024c18 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_10024b84;
  puVar6 = DAT_10024b84;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_10019120((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_10017f96((undefined *)DAT_10024b84);
  DAT_10024b84 = (uint *)0x0;
  *puVar3 = 0;
  DAT_10025c10 = 1;
  return;
}


