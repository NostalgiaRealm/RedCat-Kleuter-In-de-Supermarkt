
/* ==== FUN_004f4b81 @ 004f4b81 ==== 
 * signature: undefined __stdcall FUN_004f4b81(short * param_1)
 * body: 004f4b81-004f4bd5
 */

void FUN_004f4b81(short *param_1)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((DAT_0053735c == '\0') && (*(int *)(DAT_0052e5d8 + 0x9ec) != 0)) {
    local_14 = (int)*param_1;
    local_10 = (int)param_1[1];
    local_c = (int)param_1[2];
    local_8 = (int)param_1[3];
    FUN_004919f5(DAT_0052f74a,*(int **)(DAT_0052e5d8 + 0x9ec),(int)&local_14);
  }
  return;
}


