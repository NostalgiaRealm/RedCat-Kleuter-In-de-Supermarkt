
/* ==== FUN_0042758f @ 0042758f ==== 
 * signature: undefined4 __stdcall FUN_0042758f(int param_1, int param_2)
 * body: 0042758f-004275d0
 */

undefined4 FUN_0042758f(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 local_8;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    iVar2 = FUN_0042645d(param_1,param_2);
    local_8 = *(undefined4 *)(iVar2 + 8);
  }
  FUN_0042658d(param_1);
  return local_8;
}


