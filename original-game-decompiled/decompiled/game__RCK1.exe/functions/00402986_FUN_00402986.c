
/* ==== FUN_00402986 @ 00402986 ==== 
 * signature: int __stdcall FUN_00402986(short param_1)
 * body: 00402986-004029bf
 */

int FUN_00402986(short param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1 * 0x14 + DAT_0052f752;
  iVar1 = 0;
  puVar3 = (undefined4 *)0x0;
  if (*(char *)(iVar2 + 0x552d) == '\n') {
    puVar3 = *(undefined4 **)(iVar2 + 0x5522);
  }
  if ((puVar3 != (undefined4 *)0x0) && (*(short *)*puVar3 == 0)) {
    iVar1 = FUN_00444446();
  }
  return iVar1;
}


