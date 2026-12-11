
/* ==== FUN_10005290 @ 10005290 ==== 
 * signature: int __cdecl FUN_10005290(int * param_1)
 * body: 10005290-100052c4
 */

int __cdecl FUN_10005290(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100052d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_100054c0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


