
/* ==== FUN_0048b9de @ 0048b9de ==== 
 * signature: undefined __stdcall FUN_0048b9de(char param_1)
 * body: 0048b9de-0048ba2c
 */

void FUN_0048b9de(char param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  
  FUN_00492595(param_1);
  iVar3 = *DAT_00535d36;
  puVar1 = (ushort *)(iVar3 + 0x26);
  uVar2 = *puVar1;
  uVar7 = uVar2 | 1;
  *puVar1 = uVar7;
  uVar6 = (undefined1)uVar7;
  uVar5 = (undefined1)(uVar2 >> 8);
  if (param_1 == '\0') {
    *puVar1 = CONCAT11(uVar5,uVar6) & 0xffbf;
    iVar4 = *(int *)(iVar3 + 0x1c);
    if ((iVar4 != -1) && (*(int *)(iVar3 + 0x18) != 0)) {
      *(undefined4 *)(iVar3 + 0x1c) = 0xffffffff;
      FUN_00425957(*(int *)(iVar3 + 0x18),iVar4);
    }
  }
  else {
    *puVar1 = CONCAT11(uVar5,uVar6) | 0x40;
  }
  return;
}


