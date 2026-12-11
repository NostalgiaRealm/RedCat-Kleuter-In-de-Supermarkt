
/* ==== FUN_004ec7e6 @ 004ec7e6 ==== 
 * signature: undefined __stdcall FUN_004ec7e6(short param_1, short param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 004ec7e6-004ec82f
 */

void FUN_004ec7e6(short param_1,short param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  
  piVar1 = FUN_004fd331(param_1,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)*piVar1 = 1;
    *(undefined4 *)(*piVar1 + 0x1c) = param_4;
    *(undefined4 *)(*piVar1 + 0x24) = param_7;
    *(undefined4 *)(*piVar1 + 0x14) = param_5;
    *(undefined4 *)(*piVar1 + 0x18) = param_6;
    *(undefined4 *)(*piVar1 + 0x20) = param_8;
  }
  return;
}


