
/* ==== FUN_00427468 @ 00427468 ==== 
 * signature: undefined4 __stdcall FUN_00427468(int param_1, int param_2)
 * body: 00427468-004274a8
 */

undefined4 FUN_00427468(int param_1,int param_2)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0042645d(param_1,param_2);
    local_8 = *puVar2;
  }
  FUN_0042658d(param_1);
  return local_8;
}


