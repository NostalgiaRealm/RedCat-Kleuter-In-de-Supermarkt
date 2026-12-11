
/* ==== FUN_00421caf @ 00421caf ==== 
 * signature: undefined __stdcall FUN_00421caf(undefined4 * param_1)
 * body: 00421caf-00421cd5
 */

void FUN_00421caf(undefined4 *param_1)

{
  undefined4 uVar1;
  int local_8 [2];
  
  FUN_00421c23(param_1,local_8);
  uVar1 = FUN_00419793((short *)local_8);
  *(undefined4 *)((int)param_1 + 0x1a) = uVar1;
  return;
}


