
/* ==== FUN_004db0e9 @ 004db0e9 ==== 
 * signature: undefined4 __stdcall FUN_004db0e9(short param_1)
 * body: 004db0e9-004db131
 */

undefined4 FUN_004db0e9(short param_1)

{
  short sVar2;
  undefined4 uVar1;
  
  sVar2 = param_1 >> 0xf;
  switch(param_1) {
  case 0:
  case 8:
  case 0x20:
    uVar1 = CONCAT22(sVar2,0xd);
    break;
  default:
    uVar1 = CONCAT22(sVar2,9);
    break;
  case 2:
  case 10:
  case 0x22:
  case 0x26:
    uVar1 = CONCAT22(sVar2,10);
    break;
  case 3:
  case 0xb:
  case 0x21:
  case 0x25:
    uVar1 = CONCAT22(sVar2,0xc);
    break;
  case 4:
  case 0xc:
    uVar1 = CONCAT22(sVar2,4);
    break;
  case 5:
  case 0xd:
    uVar1 = CONCAT22(sVar2,3);
    break;
  case 6:
  case 0xe:
    uVar1 = CONCAT22(sVar2,7);
    break;
  case 7:
  case 0xf:
    uVar1 = CONCAT22(sVar2,0xf);
  }
  return uVar1;
}


