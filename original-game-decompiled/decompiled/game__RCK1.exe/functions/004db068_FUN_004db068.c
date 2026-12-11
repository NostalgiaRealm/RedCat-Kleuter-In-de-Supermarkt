
/* ==== FUN_004db068 @ 004db068 ==== 
 * signature: undefined4 __stdcall FUN_004db068(short param_1)
 * body: 004db068-004db08c
 */

undefined4 FUN_004db068(short param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x20:
    uVar1 = CONCAT22(param_1 >> 0xf,2);
    break;
  default:
    uVar1 = CONCAT22(param_1 >> 0xf,1);
  }
  return uVar1;
}


