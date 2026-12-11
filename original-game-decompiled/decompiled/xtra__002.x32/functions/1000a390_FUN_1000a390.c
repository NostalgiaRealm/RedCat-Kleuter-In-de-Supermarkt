
/* ==== FUN_1000a390 @ 1000a390 ==== 
 * signature: int __cdecl FUN_1000a390(int * param_1)
 * body: 1000a390-1000a3c4
 */

int __cdecl FUN_1000a390(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000a3d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_1000b9a0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


