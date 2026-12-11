
/* ==== FUN_004adf23 @ 004adf23 ==== 
 * signature: undefined4 * __stdcall FUN_004adf23(int * param_1, undefined4 param_2, undefined * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004adf23-004adf79
 */

undefined4 *
FUN_004adf23(int *param_1,undefined4 param_2,undefined *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 == (undefined4 *)0x0) {
    *param_5 = 0x80040002;
  }
  else {
    *puVar1 = param_4;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_0052afec = DAT_0052afec + 1;
    uVar2 = (*(code *)param_3)(puVar1);
    *param_5 = uVar2;
  }
  return puVar1;
}


