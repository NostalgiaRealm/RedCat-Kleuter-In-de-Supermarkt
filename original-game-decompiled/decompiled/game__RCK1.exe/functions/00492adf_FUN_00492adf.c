
/* ==== FUN_00492adf @ 00492adf ==== 
 * signature: undefined4 __stdcall FUN_00492adf(uint * param_1)
 * body: 00492adf-00492b7d
 */

undefined4 FUN_00492adf(uint *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00417827(*param_1);
  switch(*(undefined1 *)(iVar2 + 0xe)) {
  case 1:
    uVar3 = 400;
    break;
  case 2:
    uVar3 = 0x191;
    break;
  case 3:
    uVar3 = 0x29;
    break;
  case 4:
    uVar3 = 100;
    break;
  case 5:
    uVar3 = 0x9d;
    break;
  case 6:
    uVar3 = 0x65;
    break;
  case 7:
    uVar3 = 0x192;
    break;
  case 8:
    uVar3 = 0x193;
    break;
  case 9:
    uVar3 = 0x45;
    break;
  case 10:
    uVar3 = 0x194;
    break;
  case 0xb:
    uVar3 = 0xdc;
    break;
  case 0xc:
    uVar3 = 0x215;
    break;
  case 0xd:
    uVar3 = 0x216;
    break;
  case 0xe:
    bVar1 = FUN_004fa279(*param_1);
    if (bVar1 != 0) {
      return 99;
    }
  case 0xf:
    iVar2 = FUN_00417827(*param_1);
    uVar3 = *(undefined4 *)(iVar2 + 0x20);
    break;
  default:
    uVar3 = 0x28;
  }
  return uVar3;
}


