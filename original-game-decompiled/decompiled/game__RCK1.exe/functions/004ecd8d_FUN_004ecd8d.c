
/* ==== FUN_004ecd8d @ 004ecd8d ==== 
 * signature: int * __stdcall FUN_004ecd8d(int * param_1, short param_2)
 * body: 004ecd8d-004ece2e
 */

int * FUN_004ecd8d(int *param_1,short param_2)

{
  byte bVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  bVar1 = (byte)param_2;
  if (param_2 < 0x20) {
    if (param_2 != 0x20) {
      local_14 = 1 << (bVar1 & 0x1f);
    }
  }
  else if (param_2 < 0x40) {
    if (param_2 == 0x40) {
      local_10 = 0;
    }
    else {
      local_10 = 1 << (bVar1 - 0x20 & 0x1f);
    }
  }
  else if (param_2 < 0x60) {
    if (param_2 == 0x60) {
      local_c = 0;
    }
    else {
      local_c = 1 << (bVar1 - 0x40 & 0x1f);
    }
  }
  else if (param_2 < 0x80) {
    if (param_2 == 0x80) {
      local_8 = 0;
    }
    else {
      local_8 = 1 << (bVar1 + 0xa0 & 0x1f);
    }
  }
  *param_1 = local_14;
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[3] = local_8;
  return param_1;
}


