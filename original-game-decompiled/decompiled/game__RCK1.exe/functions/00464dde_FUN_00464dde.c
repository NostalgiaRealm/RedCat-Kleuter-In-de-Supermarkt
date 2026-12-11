
/* ==== FUN_00464dde @ 00464dde ==== 
 * signature: undefined __stdcall FUN_00464dde(uint * param_1, short param_2, undefined2 param_3)
 * body: 00464dde-00464e1a
 */

void FUN_00464dde(uint *param_1,short param_2,undefined2 param_3)

{
  short sVar1;
  short local_8;
  undefined2 local_6;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = FUN_00464d9d((int *)param_1,param_2);
    if (sVar1 < 0) {
      local_8 = param_2;
      local_6 = param_3;
      FUN_004fd404(param_1,(undefined4 *)&local_8);
    }
  }
  return;
}


