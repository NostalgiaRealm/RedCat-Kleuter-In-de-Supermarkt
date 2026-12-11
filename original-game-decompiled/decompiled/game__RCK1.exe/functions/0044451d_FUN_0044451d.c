
/* ==== FUN_0044451d @ 0044451d ==== 
 * signature: int __stdcall FUN_0044451d(int * param_1, undefined4 param_2)
 * body: 0044451d-004445dd
 */

int FUN_0044451d(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = *(int *)(*param_1 + 0x36);
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    switch(param_2) {
    case 0:
      uVar1 = FUN_00505ad8();
      local_8 = FUN_00444fd7(local_8,uVar1);
      break;
    case 1:
      if (*(int *)(*param_1 + 0x3a) == 0) {
        local_8 = 0;
      }
      else {
        local_8 = 0;
        FUN_00505d64();
      }
      break;
    case 2:
      local_8 = FUN_0044501a(param_1,local_8);
      break;
    case 3:
      local_8 = FUN_004450a4(param_1,local_8);
      break;
    case 4:
      uVar1 = FUN_00445779(param_1);
      local_8 = (int)(short)uVar1;
      break;
    case 5:
      uVar1 = FUN_00505904();
      local_8 = FUN_00444fd7(local_8,uVar1);
      break;
    case 6:
      break;
    case 8:
      local_8 = FUN_00505b40();
      break;
    case 0xfffffffd:
      local_8 = FUN_00444446();
      break;
    case 0xfffffffe:
      local_8 = FUN_0044443a(param_1);
      break;
    default:
      local_8 = 0;
    }
  }
  return local_8;
}


