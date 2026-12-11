
/* ==== FUN_0041f083 @ 0041f083 ==== 
 * signature: undefined2 __stdcall FUN_0041f083(undefined4 param_1)
 * body: 0041f083-0041f09b
 */

undefined2 FUN_0041f083(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_00417896(param_1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 0x2e);
  }
  return uVar1;
}


