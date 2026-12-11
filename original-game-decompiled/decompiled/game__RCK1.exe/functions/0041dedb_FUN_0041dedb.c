
/* ==== FUN_0041dedb @ 0041dedb ==== 
 * signature: undefined __stdcall FUN_0041dedb(uint * param_1, int * param_2, undefined4 * param_3, ushort * param_4)
 * body: 0041dedb-0041df3d
 */

void FUN_0041dedb(uint *param_1,int *param_2,undefined4 *param_3,ushort *param_4)

{
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_c = 0;
  local_a = 0;
  local_8 = 0;
  local_6 = 0;
  FUN_0040aa7a(param_1,((uint)(param_4[1] >> 8) + (uint)(*param_4 >> 8) * 0x100) * 0x100 +
                       (uint)(param_4[2] >> 8),(int *)0x0,(undefined4 *)&local_c,param_2,param_3,1);
  return;
}


