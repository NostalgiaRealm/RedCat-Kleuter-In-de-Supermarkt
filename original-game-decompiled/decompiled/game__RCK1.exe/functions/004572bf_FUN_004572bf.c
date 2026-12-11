
/* ==== FUN_004572bf @ 004572bf ==== 
 * signature: undefined4 __stdcall FUN_004572bf(int * param_1)
 * body: 004572bf-00457313
 */

undefined4 FUN_004572bf(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t local_8;
  
  uVar2 = 0;
  local_8 = 0;
  if (*param_1 == 1) {
    uVar3 = FUN_004569d6(param_1);
    FUN_0045698d(param_1,&local_8);
    sVar1 = FUN_00484151(uVar3,local_8);
    FUN_004569f0(param_1);
    FUN_0045672b(param_1);
    uVar2 = FUN_00456b08((int)sVar1,param_1);
  }
  return uVar2;
}


