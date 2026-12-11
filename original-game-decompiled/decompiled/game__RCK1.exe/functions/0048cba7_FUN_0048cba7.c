
/* ==== FUN_0048cba7 @ 0048cba7 ==== 
 * signature: undefined4 __stdcall FUN_0048cba7(int * param_1, undefined4 * param_2)
 * body: 0048cba7-0048cbc4
 */

undefined4 FUN_0048cba7(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(*param_1 + 10);
  *param_2 = CONCAT22(*(undefined2 *)(*param_1 + 8),uVar1);
  return CONCAT31((uint3)(byte)((ushort)uVar1 >> 8),1);
}


