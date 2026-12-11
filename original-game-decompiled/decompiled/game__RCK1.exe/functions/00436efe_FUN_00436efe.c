
/* ==== FUN_00436efe @ 00436efe ==== 
 * signature: uint __stdcall FUN_00436efe(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00436efe-00436f87
 */

uint FUN_00436efe(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    switch(param_3) {
    case 0:
      uVar1 = (uint)(*param_1 == 2);
      break;
    case 1:
      uVar1 = param_1[1];
      break;
    case 2:
      uVar1 = param_1[2];
      break;
    case 3:
      uVar1 = param_1[3];
      break;
    case 4:
      uVar1 = (uint)(*param_1 == 4);
      break;
    case 5:
      uVar1 = param_1[4];
      break;
    case 6:
      if (param_1[4] == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = param_1[5];
      }
      break;
    case 7:
      if (param_1[4] == 0) {
        uVar1 = 9999;
      }
      else {
        uVar1 = param_1[6];
      }
      break;
    case 8:
      uVar1 = param_1[7];
      break;
    case 9:
      uVar1 = (uint)(*param_1 == 3);
      break;
    case 10:
      uVar1 = param_1[8];
      break;
    default:
      uVar1 = 0;
    }
  }
  return uVar1;
}


