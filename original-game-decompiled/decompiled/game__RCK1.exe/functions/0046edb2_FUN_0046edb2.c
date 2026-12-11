
/* ==== FUN_0046edb2 @ 0046edb2 ==== 
 * signature: undefined __stdcall FUN_0046edb2(void)
 * body: 0046edb2-0046ef25
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046edb2(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_00535c70 == 0) {
    uVar2 = FUN_004fd602((int *)DAT_00535cd0);
    _DAT_00535ca2 = *(undefined4 *)(*DAT_00535c78 + 8);
    _DAT_00535c9e = uVar2;
    FUN_005050ac(DAT_00535cd0);
    FUN_00471ea3(DAT_00535c78,(undefined1 *)(*DAT_00535cd0 + 0x12),uVar2);
    FUN_005050d2(DAT_00535cd0);
    _DAT_00535ca8 = *(undefined4 *)(*DAT_00535c78 + 8);
    FUN_00471ee3(DAT_00535c78,DAT_00535cc4,DAT_00535ca6);
    _DAT_00535cae = *(undefined4 *)(*DAT_00535c78 + 8);
    FUN_00471ee3(DAT_00535c78,DAT_00535cc8,DAT_00535cac);
    _DAT_00535cb4 = *(undefined4 *)(*DAT_00535c78 + 8);
    FUN_00471ee3(DAT_00535c78,DAT_00535ccc,DAT_00535cb2);
    uVar2 = FUN_004fd602((int *)DAT_00535cd4);
    _DAT_00535cbe = (undefined2)uVar2;
    _DAT_00535cc0 = *(undefined4 *)(*DAT_00535c78 + 8);
    FUN_005050ac(DAT_00535cd4);
    FUN_00471ea3(DAT_00535c78,(undefined1 *)(*DAT_00535cd4 + 0x12),uVar2);
    FUN_005050d2(DAT_00535cd4);
    FUN_004fd386(DAT_00535c80,(int)DAT_00535c98);
    bVar1 = FUN_00471c97();
    if (bVar1) {
      puVar4 = &DAT_00535c9a;
      puVar5 = (undefined4 *)(DAT_00535c98 * 0x2a + 0x14 + *DAT_00535c80);
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
    }
  }
  return;
}


