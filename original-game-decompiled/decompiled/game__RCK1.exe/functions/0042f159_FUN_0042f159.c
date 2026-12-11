
/* ==== FUN_0042f159 @ 0042f159 ==== 
 * signature: uint __cdecl FUN_0042f159(uint * param_1, uint * param_2)
 * body: 0042f159-0042f17a
 */

uint __cdecl FUN_0042f159(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  if (*param_1 < *param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)(*param_2 < *param_1);
  }
  return uVar1;
}


