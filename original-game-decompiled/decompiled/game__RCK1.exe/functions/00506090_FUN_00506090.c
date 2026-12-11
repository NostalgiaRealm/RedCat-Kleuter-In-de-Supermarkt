
/* ==== FUN_00506090 @ 00506090 ==== 
 * signature: int __cdecl FUN_00506090(undefined4 param_1, uint * param_2)
 * body: 00506090-005060a9
 */

int __cdecl FUN_00506090(undefined4 param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00505f30(param_2);
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 1) = 1;
    iVar1 = 0;
  }
  return iVar1;
}


