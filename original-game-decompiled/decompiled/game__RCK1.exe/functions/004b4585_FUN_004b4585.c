
/* ==== FUN_004b4585 @ 004b4585 ==== 
 * signature: undefined __stdcall FUN_004b4585(undefined4 param_1, int * param_2)
 * body: 004b4585-004b45b8
 */

void FUN_004b4585(undefined4 param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = FUN_004b32ed(DAT_0052e5d8);
  sVar1 = FUN_004a7eaf(param_2,sVar1);
  if (sVar1 == 0) {
    sVar1 = 1;
  }
  FUN_004b32f8(sVar1);
  FUN_004167d3(0,param_2,'\x01');
  return;
}


