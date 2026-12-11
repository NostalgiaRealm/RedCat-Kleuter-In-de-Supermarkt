
/* ==== FUN_0041de94 @ 0041de94 ==== 
 * signature: undefined __stdcall FUN_0041de94(uint param_1, undefined2 param_2)
 * body: 0041de94-0041dec0
 */

void FUN_0041de94(uint param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_2;
    FUN_00417aea(param_1,9);
    FUN_0043549d(param_1);
  }
  return;
}


