
/* ==== FUN_004b5ab5 @ 004b5ab5 ==== 
 * signature: undefined4 __stdcall FUN_004b5ab5(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004b5ab5-004b5b11
 */

undefined4 FUN_004b5ab5(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  if (param_1[6] == -1) {
    uVar1 = 0x80040050;
  }
  else {
    if (param_1[0xf] != 0) {
      FUN_004b6385((int)param_1);
    }
    local_24 = param_3;
    local_20 = param_2;
    local_18 = 0;
    local_1c = 2;
    local_8 = 0;
    uVar1 = (**(code **)(*param_1 + 0x4c))(param_1,&local_24);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_10;
    }
  }
  return uVar1;
}


