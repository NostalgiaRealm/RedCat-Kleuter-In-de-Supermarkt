
/* ==== FUN_00403c74 @ 00403c74 ==== 
 * signature: bool __stdcall FUN_00403c74(int * param_1)
 * body: 00403c74-00403c9a
 */

bool FUN_00403c74(int *param_1)

{
  bool bVar1;
  
  if (*(short *)*param_1 == 0) {
    bVar1 = FUN_0044519d(param_1);
  }
  else if (*(short *)*param_1 == 1) {
    bVar1 = FUN_0040f86d(param_1);
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


