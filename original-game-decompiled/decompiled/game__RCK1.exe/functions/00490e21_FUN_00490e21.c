
/* ==== FUN_00490e21 @ 00490e21 ==== 
 * signature: uint __stdcall FUN_00490e21(short param_1, undefined4 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 00490e21-00490e67
 */

uint FUN_00490e21(short param_1,undefined4 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_00535d86;
  uVar2 = FUN_004813f8(param_1,param_2,param_3);
  if (DAT_00535d8a == 0) {
    FUN_00490cc0();
  }
  *param_4 = DAT_00535d86;
  DAT_00535d86 = uVar1;
  return CONCAT31((int3)((uint)param_4 >> 8),(char)uVar2);
}


