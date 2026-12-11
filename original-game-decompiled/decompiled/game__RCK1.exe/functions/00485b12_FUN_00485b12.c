
/* ==== FUN_00485b12 @ 00485b12 ==== 
 * signature: undefined4 __stdcall FUN_00485b12(byte * param_1)
 * body: 00485b12-00485b4a
 */

undefined4 FUN_00485b12(byte *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  ushort local_2;
  
  iVar1 = FUN_00485a2c(param_1);
  puVar2 = FUN_004731d9(DAT_00535d1e,(ushort)iVar1,'\0',&local_2);
  if ((puVar2 == (ushort *)0x0) || (*(int *)puVar2 != 3)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(puVar2 + 2);
  }
  return uVar3;
}


