
/* ==== FUN_004917fe @ 004917fe ==== 
 * signature: uint __stdcall FUN_004917fe(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 004917fe-0049181b
 */

uint FUN_004917fe(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (param_2 != 0) {
    uVar1 = FUN_00474719((short)param_2 + -1,param_3,param_4);
  }
  return uVar1;
}


