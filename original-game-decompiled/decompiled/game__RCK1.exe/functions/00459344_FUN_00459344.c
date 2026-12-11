
/* ==== FUN_00459344 @ 00459344 ==== 
 * signature: undefined4 __stdcall FUN_00459344(void)
 * body: 00459344-0045938f
 */

undefined4 FUN_00459344(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  
  puVar2 = PTR_FUN_0052b318;
  puVar1 = PTR_FUN_0052b30c;
  PTR_FUN_0052b30c = FUN_00459271;
  PTR_FUN_0052b318 = FUN_00458ff0;
  uVar4 = FUN_004592ec();
  if ((char)uVar4 == '\0') {
    do {
      uVar3 = FUN_00459311();
    } while (CONCAT31(extraout_var,uVar3) == 0);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  PTR_FUN_0052b30c = puVar1;
  PTR_FUN_0052b318 = puVar2;
  return uVar5;
}


