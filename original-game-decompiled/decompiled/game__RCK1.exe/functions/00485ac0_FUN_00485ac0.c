
/* ==== FUN_00485ac0 @ 00485ac0 ==== 
 * signature: undefined4 * __stdcall FUN_00485ac0(byte * param_1)
 * body: 00485ac0-00485b11
 */

undefined4 * FUN_00485ac0(byte *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort local_2;
  
  puVar3 = (undefined4 *)0x0;
  iVar1 = FUN_00485a2c(param_1);
  puVar2 = FUN_004731d9(DAT_00535d1a,(ushort)iVar1,'\x01',&local_2);
  if (puVar2 != (ushort *)0x0) {
    if (*(int *)puVar2 == 1) {
      puVar3 = FUN_005047f5(*(uint **)(puVar2 + 2),1);
    }
    else {
      puVar3 = (undefined4 *)FUN_0050471d(1,1);
      *(undefined1 *)*puVar3 = 0;
    }
  }
  return puVar3;
}


