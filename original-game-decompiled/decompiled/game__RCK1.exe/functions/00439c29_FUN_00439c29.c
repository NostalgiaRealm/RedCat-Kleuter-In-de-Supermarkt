
/* ==== FUN_00439c29 @ 00439c29 ==== 
 * signature: undefined __stdcall FUN_00439c29(undefined4 * param_1, char param_2)
 * body: 00439c29-00439c54
 */

void FUN_00439c29(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  
  if (*(char *)((int)param_1 + 0xb) == param_2) {
    *param_1 = 0;
    uVar1 = FUN_004169b7(0);
    param_1[1] = uVar1;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
  }
  return;
}


