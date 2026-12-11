
/* ==== FUN_004df542 @ 004df542 ==== 
 * signature: undefined __stdcall FUN_004df542(uint * param_1, uint * param_2)
 * body: 004df542-004df5a4
 */

void FUN_004df542(uint *param_1,uint *param_2)

{
  uint local_14;
  undefined2 local_10;
  uint local_e [2];
  
  if (((param_2 != (uint *)0x0) && (*(short *)((int)param_1 + 2) < *(short *)((int)param_1 + 6))) &&
     ((short)*param_1 < (short)param_1[1])) {
    local_14 = *param_2;
    local_10 = 4;
    FUN_004e0172((undefined2 *)local_e,0,0,0x20,0x20);
    FUN_004c589a(&local_14,(uint *)(DAT_00537970 + 2),local_e,param_1,0,(uint *)0x0);
  }
  return;
}


