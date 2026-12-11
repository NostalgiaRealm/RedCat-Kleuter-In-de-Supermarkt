
/* ==== FUN_00459022 @ 00459022 ==== 
 * signature: char __stdcall FUN_00459022(ushort param_1, undefined4 * param_2)
 * body: 00459022-00459074
 */

char FUN_00459022(ushort param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (((code *)PTR_FUN_0052b314 == FUN_00459022) || (DAT_005291a0 != 0)) {
    puVar2 = FUN_00457c61(param_1,param_2,0);
    cVar1 = '\x01' - (puVar2 == (undefined4 *)0x0);
  }
  else {
    DAT_005291a0 = 1;
    cVar1 = (*(code *)PTR_FUN_0052b314)((int)(short)param_1,param_2);
    DAT_005291a0 = 0;
  }
  return cVar1;
}


