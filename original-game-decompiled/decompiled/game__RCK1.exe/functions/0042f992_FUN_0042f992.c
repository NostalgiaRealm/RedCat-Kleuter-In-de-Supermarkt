
/* ==== FUN_0042f992 @ 0042f992 ==== 
 * signature: undefined __stdcall FUN_0042f992(undefined * param_1, undefined * param_2, undefined4 param_3)
 * body: 0042f992-0042f9fa
 */

void FUN_0042f992(undefined *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  short local_18;
  undefined *local_16;
  undefined *local_8;
  
  FUN_004dda4b(&local_8);
  FUN_004e006e(param_1);
  FUN_00459271(0x40,&local_18);
  if ((local_18 == 6) && (local_16 == param_1)) {
    if (param_2 != (undefined *)0x0) {
      cVar1 = (*(code *)param_2)(param_1,&local_18,param_3);
      if (cVar1 != '\0') goto LAB_0042f9ec;
    }
    FUN_004ff4d1(param_1);
    FUN_004302d5((int)param_1,*(int **)(param_1 + 0x18));
    FUN_004ff706((int)param_1);
  }
LAB_0042f9ec:
  FUN_004e006e(local_8);
  return;
}


