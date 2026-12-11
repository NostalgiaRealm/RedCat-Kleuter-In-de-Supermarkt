
/* ==== FUN_004be78f @ 004be78f ==== 
 * signature: undefined1 __stdcall FUN_004be78f(void)
 * body: 004be78f-004be7ec
 */

undefined1 FUN_004be78f(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint local_4;
  
  uVar3 = 0;
  puVar1 = (undefined4 *)FUN_0043b91e(&local_4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0043b8dc(puVar1,*(uint **)(DAT_0052f752 + 8));
    do {
      uVar2 = FUN_0043bbf5((int)puVar1);
      if ((char)uVar2 != '\0') goto LAB_004be7dc;
      FUN_0043bc1f(puVar1,2);
    } while ((*(short *)((int)puVar1 + 0x100a) == 0) && (*(short *)((int)puVar1 + 0xff2) == 0));
    uVar3 = 1;
LAB_004be7dc:
    FUN_0043b933(local_4);
  }
  return uVar3;
}


