
/* ==== FUN_004dd32b @ 004dd32b ==== 
 * signature: undefined __stdcall FUN_004dd32b(uint * param_1)
 * body: 004dd32b-004dd383
 */

void FUN_004dd32b(uint *param_1)

{
  undefined2 uVar1;
  undefined4 local_c;
  
  if (((*param_1 & 0xffff) * 5 + (*param_1 >> 0x10) * 9 + (uint)(ushort)param_1[1] * 2 & 0xfffffff0)
      < 0x80001) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  local_c = CONCAT22(uVar1,uVar1);
  *param_1 = local_c;
  *(undefined2 *)(param_1 + 1) = uVar1;
  return;
}


