
/* ==== FUN_0048b21a @ 0048b21a ==== 
 * signature: undefined __stdcall FUN_0048b21a(void)
 * body: 0048b21a-0048b2af
 */

void FUN_0048b21a(void)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  int local_c;
  undefined4 *local_8;
  
  pcVar4 = &DAT_005280ec;
  if (DAT_00532d8a != (uint *)0x0) {
    pcVar4 = (char *)FUN_005050ac(DAT_00532d8a);
    pcVar4 = FUN_0048b0e4(pcVar4);
  }
  local_c = 2;
  if (*pcVar4 != '\0') {
    sVar1 = _strlen(pcVar4);
    uVar5 = 1;
    sVar2 = _strlen(pcVar4 + sVar1 + 1);
    puVar3 = (undefined4 *)FUN_0050471d(sVar2 + 1,uVar5);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0050f820((uint *)*puVar3,(uint *)(pcVar4 + sVar1 + 1));
      local_c = 1;
      local_8 = puVar3;
    }
  }
  if (DAT_00532d8a != (uint *)0x0) {
    FUN_005050d2(DAT_00532d8a);
  }
  FUN_00483e1a(&local_c);
  return;
}


