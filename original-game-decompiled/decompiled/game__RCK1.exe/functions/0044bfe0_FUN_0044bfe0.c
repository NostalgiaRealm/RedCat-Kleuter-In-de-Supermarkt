
/* ==== FUN_0044bfe0 @ 0044bfe0 ==== 
 * signature: undefined4 __stdcall FUN_0044bfe0(undefined4 param_1, undefined4 * param_2)
 * body: 0044bfe0-0044c050
 */

undefined4 FUN_0044bfe0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short local_2;
  
  uVar2 = 0;
  switch(param_1) {
  case 0:
    local_2 = -0x66;
    break;
  case 1:
    local_2 = -0x65;
    break;
  case 2:
    local_2 = -1;
    break;
  case 3:
    local_2 = -2;
    break;
  case 4:
    local_2 = -3;
    break;
  case 5:
    local_2 = -4;
    break;
  case 6:
    local_2 = -5;
    break;
  case 7:
    local_2 = -6;
    break;
  case 8:
    local_2 = -7;
    break;
  case 9:
    local_2 = -8;
    break;
  default:
    uVar2 = 0x80040001;
  }
  uVar1 = FUN_00456d47(local_2);
  *param_2 = uVar1;
  return uVar2;
}


