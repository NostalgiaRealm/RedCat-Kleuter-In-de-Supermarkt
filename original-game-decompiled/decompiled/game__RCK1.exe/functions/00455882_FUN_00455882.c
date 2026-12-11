
/* ==== FUN_00455882 @ 00455882 ==== 
 * signature: undefined4 * __stdcall FUN_00455882(int * param_1, undefined4 param_2, undefined * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00455882-004558d8
 */

undefined4 *
FUN_00455882(int *param_1,undefined4 param_2,undefined *param_3,undefined4 param_4,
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
    DAT_005290fc = DAT_005290fc + 1;
    uVar2 = (*(code *)param_3)(puVar1);
    *param_5 = uVar2;
  }
  return puVar1;
}


