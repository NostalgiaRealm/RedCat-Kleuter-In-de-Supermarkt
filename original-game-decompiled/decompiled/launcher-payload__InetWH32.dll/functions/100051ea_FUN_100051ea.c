
/* ==== FUN_100051ea @ 100051ea ==== 
 * signature: int __cdecl FUN_100051ea(int * param_1)
 * body: 100051ea-10005225
 */

int __cdecl FUN_100051ea(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10005226(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_10005363(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


