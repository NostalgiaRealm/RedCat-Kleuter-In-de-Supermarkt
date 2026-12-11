
/* ==== FUN_004511d7 @ 004511d7 ==== 
 * signature: bool __stdcall FUN_004511d7(undefined4 param_1, uint * param_2, int param_3)
 * body: 004511d7-004511fd
 */

bool FUN_004511d7(undefined4 param_1,uint *param_2,int param_3)

{
  bool bVar1;
  
  if (param_2 == (uint *)0x0) {
    bVar1 = false;
  }
  else {
    FUN_0050503c(param_2,param_3);
    bVar1 = DAT_0052c568 == 0;
  }
  return bVar1;
}


