
/* ==== FUN_10002ee1 @ 10002ee1 ==== 
 * signature: int __cdecl FUN_10002ee1(uint param_1, int param_2)
 * body: 10002ee1-10002f2b
 */

int __cdecl FUN_10002ee1(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10002be7(9);
    iVar1 = FUN_10002f2c(param_1);
    FUN_10002c4f(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_10007218 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_10007218)(param_1);
  } while (iVar1 != 0);
  return 0;
}


