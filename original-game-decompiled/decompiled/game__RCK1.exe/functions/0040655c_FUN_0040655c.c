
/* ==== FUN_0040655c @ 0040655c ==== 
 * signature: uint __stdcall FUN_0040655c(short * param_1, short * param_2)
 * body: 0040655c-0040659a
 */

uint FUN_0040655c(short *param_1,short *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2[1];
  if ((((int)param_1[1] - (int)param_1[3]) + (int)param_2[3] != uVar1) ||
     (uVar1 = CONCAT31((int3)(char)((ushort)*param_2 >> 8),1),
     ((int)param_2[2] - (int)param_1[2]) + (int)*param_1 != (int)*param_2)) {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


