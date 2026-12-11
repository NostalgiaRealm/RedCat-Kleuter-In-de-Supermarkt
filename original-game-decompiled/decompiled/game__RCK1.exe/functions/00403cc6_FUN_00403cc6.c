
/* ==== FUN_00403cc6 @ 00403cc6 ==== 
 * signature: undefined __stdcall FUN_00403cc6(int * param_1)
 * body: 00403cc6-00403cea
 */

void FUN_00403cc6(int *param_1)

{
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    FUN_00403dca(param_1);
    uVar1 = FUN_00403516(param_1);
    if ((char)uVar1 != '\0') {
      FUN_0040353d(param_1,0);
    }
  }
  return;
}


