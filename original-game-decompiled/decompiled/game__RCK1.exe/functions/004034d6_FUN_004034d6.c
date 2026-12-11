
/* ==== FUN_004034d6 @ 004034d6 ==== 
 * signature: undefined __stdcall FUN_004034d6(int * param_1, byte param_2)
 * body: 004034d6-00403515
 */

void FUN_004034d6(int *param_1,byte param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(*param_1 + 0xd) != param_2) && (uVar1 = FUN_00403d18(param_1), (char)uVar1 != '\0')
     ) {
    if (*(short *)*param_1 == 0) {
      FUN_004457ad(param_1,param_2);
    }
    else if (*(short *)*param_1 == 1) {
      FUN_0040fb7e(param_1,param_2);
    }
  }
  return;
}


