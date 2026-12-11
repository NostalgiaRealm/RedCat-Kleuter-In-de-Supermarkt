
/* ==== FUN_00422e07 @ 00422e07 ==== 
 * signature: undefined4 * __stdcall FUN_00422e07(int param_1)
 * body: 00422e07-00422e46
 */

undefined4 * FUN_00422e07(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar2 = (undefined4 *)FUN_0050471d((param_1 + 1) * 0x10,3);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined2 *)*puVar2;
    *puVar1 = 0xc;
    puVar1[1] = 0xc;
    *(int *)(puVar1 + 2) = param_1;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  return puVar2;
}


