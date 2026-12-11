
/* ==== FUN_004c784c @ 004c784c ==== 
 * signature: undefined __stdcall FUN_004c784c(float param_1, void * param_2)
 * body: 004c784c-004c7883
 */

void FUN_004c784c(float param_1,void *param_2)

{
  byte local_28 [32];
  char local_8 [2];
  undefined2 local_6;
  
  local_6 = 6;
  local_8[0] = '\0';
  FUN_004e7270(local_8,SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20),
               (char *)local_28);
  FUN_004e1026(local_28,param_2);
  return;
}


