
/* ==== FUN_00451331 @ 00451331 ==== 
 * signature: undefined __stdcall FUN_00451331(undefined4 param_1, int param_2, byte * param_3, int param_4)
 * body: 00451331-004513a9
 */

void FUN_00451331(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = 0;
  if (param_2 == 0) {
    local_8 = 0;
  }
  else if (param_2 == 1) {
    local_8 = 1;
  }
  else if (param_2 == 2) {
    local_8 = 2;
  }
  else if (param_2 == 3) {
    local_8 = 3;
  }
  else if (param_2 == 4) {
    local_8 = 4;
  }
  else if (param_2 == 5) {
    local_8 = 5;
  }
  else if (param_2 == 6) {
    local_8 = 6;
  }
  else {
    iVar1 = -0x7ffbffed;
  }
  if (iVar1 == 0) {
    FUN_00445971(local_8,param_3,param_4);
  }
  return;
}


