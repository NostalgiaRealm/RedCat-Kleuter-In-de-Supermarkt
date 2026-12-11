
/* ==== FUN_1018_1346 @ 1018:1346 ==== 
 * signature: undefined2 __cdecl16far FUN_1018_1346(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:1346-1018:1395
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1018_1346(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1028_086c = param_1;
  _DAT_1028_086e = param_2;
  DAT_1028_0870 = param_3;
  DAT_1028_0872 = param_4;
  uVar6 = FUN_1018_157e();
  puVar5 = (undefined1 *)&DAT_1028_0874;
  puVar4 = (undefined1 *)&DAT_1028_086d;
  for (iVar3 = (int)DAT_1028_086c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1028_0864 = in_BX & 0xff;
  DAT_1028_0866 = (int)((ulong)uVar6 >> 0x10);
  DAT_1028_0868 = (int)uVar6;
  DAT_1028_086a = 0x874;
  return 0x864;
}


