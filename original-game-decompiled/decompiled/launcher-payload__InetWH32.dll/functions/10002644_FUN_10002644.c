
/* ==== FUN_10002644 @ 10002644 ==== 
 * signature: int __cdecl FUN_10002644(uint param_1, int param_2)
 * body: 10002644-1000268e
 */

int __cdecl FUN_10002644(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_1000305c(9);
    iVar1 = FUN_1000268f(param_1);
    FUN_100030c4(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_1000919c == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_1000919c)(param_1);
  } while (iVar1 != 0);
  return 0;
}


