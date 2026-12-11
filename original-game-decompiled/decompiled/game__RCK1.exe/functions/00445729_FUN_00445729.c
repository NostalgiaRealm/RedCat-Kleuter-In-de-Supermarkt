
/* ==== FUN_00445729 @ 00445729 ==== 
 * signature: undefined __stdcall FUN_00445729(int * param_1, char param_2)
 * body: 00445729-00445757
 */

void FUN_00445729(int *param_1,char param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00445779(param_1);
  if (param_2 != '\0') {
    if ((short)uVar1 < 0) goto LAB_00445748;
    if (param_2 != '\0') {
      return;
    }
  }
  if ((short)uVar1 < 1) {
    return;
  }
LAB_00445748:
  FUN_00445758(param_1);
  return;
}


