
/* ==== FUN_004e828a @ 004e828a ==== 
 * signature: uint * __stdcall FUN_004e828a(uint * param_1, uint param_2)
 * body: 004e828a-004e8358
 */

uint * FUN_004e828a(uint *param_1,uint param_2)

{
  short sVar1;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  local_8 = (uint *)FUN_00459b25(0xc,0,0,-3);
  local_c = 0;
  if (local_8 == (uint *)0x0) {
    return (uint *)0x0;
  }
  FUN_005050ac(param_1);
  if (param_1 == (uint *)0x0) {
    FUN_00459b80(local_8);
    return (uint *)0x0;
  }
  sVar1 = FUN_00459b8c(local_8,0,(void *)*param_1,param_2);
  if (sVar1 == 0) {
    local_10 = 0;
    sVar1 = FUN_00459b8c(local_8,1,&local_10,4);
    if (sVar1 != 0) goto LAB_004e8335;
    sVar1 = FUN_004e8442(local_8,0x200);
    if (sVar1 == 0) {
      sVar1 = FUN_00459b8c(local_8,2,&local_c,4);
      FUN_00459b8c(local_8,2,(void *)0x0,0);
      goto LAB_004e8335;
    }
  }
  else {
LAB_004e8335:
    if (sVar1 == 0) goto LAB_004e8345;
  }
  FUN_0050473d(&local_8);
LAB_004e8345:
  FUN_005050d2(param_1);
  return local_8;
}


