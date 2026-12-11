
/* ==== FUN_00485a4f @ 00485a4f ==== 
 * signature: undefined4 __stdcall FUN_00485a4f(byte * param_1, uint * param_2)
 * body: 00485a4f-00485abf
 */

undefined4 FUN_00485a4f(byte *param_1,uint *param_2)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort local_6;
  
  iVar1 = FUN_00485a2c(param_1);
  puVar2 = FUN_004731d9(DAT_00535d1a,(ushort)iVar1,'\x01',&local_6);
  if (puVar2 != (ushort *)0x0) {
    FUN_004834fe(*(int *)puVar2,*(uint **)(puVar2 + 2));
    puVar3 = FUN_005047f5(param_2,1);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = (short)local_6 * 0xc + *DAT_00535d1a;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 **)(iVar1 + 0x1c) = puVar3;
    }
  }
  return 0;
}


