
/* ==== FUN_0045db73 @ 0045db73 ==== 
 * signature: undefined __stdcall FUN_0045db73(uint * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0045db73-0045dbb5
 */

void FUN_0045db73(uint *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_124;
  undefined4 local_120 [70];
  undefined4 local_8;
  
  local_124 = param_2;
  puVar2 = local_120;
  for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  local_8 = 0;
  FUN_004fd404(param_1,&local_124);
  return;
}


