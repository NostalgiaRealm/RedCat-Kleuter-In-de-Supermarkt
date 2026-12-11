
/* ==== FUN_004ecebb @ 004ecebb ==== 
 * signature: uint * __stdcall FUN_004ecebb(uint * param_1, uint * param_2, uint * param_3)
 * body: 004ecebb-004ecf08
 */

uint * FUN_004ecebb(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = param_3[1];
  uVar2 = param_2[1];
  uVar3 = param_3[2];
  uVar4 = param_2[2];
  uVar5 = param_3[3];
  uVar6 = param_2[3];
  *param_1 = ~*param_3 & *param_2;
  param_1[1] = ~uVar1 & uVar2;
  param_1[2] = ~uVar3 & uVar4;
  param_1[3] = ~uVar5 & uVar6;
  return param_1;
}


