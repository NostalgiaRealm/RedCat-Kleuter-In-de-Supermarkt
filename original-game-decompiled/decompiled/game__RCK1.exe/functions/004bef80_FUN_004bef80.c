
/* ==== FUN_004bef80 @ 004bef80 ==== 
 * signature: undefined __stdcall FUN_004bef80(uint * param_1, byte param_2, char param_3)
 * body: 004bef80-004befa7
 */

void FUN_004bef80(uint *param_1,byte param_2,char param_3)

{
  if (param_3 == '\0') {
    *param_1 = *param_1 & ~(1 << (param_2 & 0x1f));
  }
  else {
    *param_1 = *param_1 | 1 << (param_2 & 0x1f);
  }
  return;
}


