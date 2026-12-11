
/* ==== FUN_0046cfd9 @ 0046cfd9 ==== 
 * signature: undefined4 __stdcall FUN_0046cfd9(short param_1, int param_2)
 * body: 0046cfd9-0046d01c
 */

undefined4 FUN_0046cfd9(short param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 < 0x41) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_004655c0(param_2);
    if (iVar2 == 0) {
      switch(param_1) {
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x45:
      case 0x46:
      case 0x4b:
      case 0x4d:
      case 0x4e:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5b:
      case 0x5c:
        uVar1 = 1;
        break;
      default:
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


