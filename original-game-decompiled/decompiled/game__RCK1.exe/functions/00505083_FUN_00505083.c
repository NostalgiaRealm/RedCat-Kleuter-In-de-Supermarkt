
/* ==== FUN_00505083 @ 00505083 ==== 
 * signature: uint __stdcall FUN_00505083(uint * param_1, int param_2)
 * body: 00505083-005050ab
 */

uint FUN_00505083(uint *param_1,int param_2)

{
  uint *puVar1;
  
  DAT_0052c568 = 0;
  puVar1 = FUN_0050ee90(param_1,param_2,2);
  return -(uint)(DAT_0052c568 == 0) & (uint)puVar1;
}


