
/* ==== FUN_004bc169 @ 004bc169 ==== 
 * signature: undefined __stdcall FUN_004bc169(int * param_1, byte * param_2, short param_3, undefined2 param_4)
 * body: 004bc169-004bc1b8
 */

void FUN_004bc169(int *param_1,byte *param_2,short param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  FUN_004ba570(param_1,param_2,param_3,param_4);
  uVar1 = FUN_004ba559(param_1);
  if ((((char)uVar1 == '\0') || ((short)param_1[2] != 0)) && ((short)param_1[1] != 4)) {
    uVar1 = FUN_004bbffe(param_1,(byte *)((int)param_1 + 0x12));
    if ((char)uVar1 != '\0') {
      FUN_004ba570(param_1,(byte *)((int)param_1 + 0x12),param_3,param_4);
    }
  }
  return;
}


