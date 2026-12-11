
/* ==== FUN_0045e200 @ 0045e200 ==== 
 * signature: short __stdcall FUN_0045e200(undefined4 * param_1)
 * body: 0045e200-0045e232
 */

short FUN_0045e200(undefined4 *param_1)

{
  short sVar1;
  uint *puVar2;
  
  FUN_00427765((int)param_1);
  puVar2 = (uint *)FUN_0042770c(param_1);
  if (puVar2 != (uint *)0x0) {
    FUN_00422e47(puVar2);
  }
  sVar1 = FUN_00426bfe((uint)param_1);
  FUN_00426784((uint)param_1);
  return sVar1;
}


