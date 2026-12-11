
/* ==== FUN_0050b010 @ 0050b010 ==== 
 * signature: undefined4 __stdcall FUN_0050b010(int param_1, int * param_2)
 * body: 0050b010-0050b044
 */

undefined4 FUN_0050b010(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00509cd0(param_1,param_2);
  if (iVar1 == 0) {
    return 0x80040001;
  }
  FUN_00509c90(param_1,param_2);
  return 0;
}


