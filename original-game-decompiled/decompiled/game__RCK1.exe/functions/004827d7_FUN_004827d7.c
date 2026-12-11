
/* ==== FUN_004827d7 @ 004827d7 ==== 
 * signature: bool __stdcall FUN_004827d7(int * param_1, int * param_2)
 * body: 004827d7-004827fe
 */

bool FUN_004827d7(int *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = FUN_00482774(param_1,param_2);
  bVar2 = (char)uVar1 != '\0';
  if (!bVar2) {
    FUN_004825bf(7);
  }
  return bVar2;
}


