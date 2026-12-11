
/* ==== FUN_00405208 @ 00405208 ==== 
 * signature: undefined __stdcall FUN_00405208(int * param_1)
 * body: 00405208-00405277
 */

void FUN_00405208(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[3] != 0) {
    uVar1 = FUN_004ad7a8();
    if ((char)uVar1 == '\0') {
      switch((short)param_1[6]) {
      case 0:
      case 1:
        FUN_004050e1(param_1);
        break;
      default:
        FUN_00406dde(param_1);
        break;
      case 9:
      case 0xb:
        FUN_00404e9a(param_1);
        break;
      case 0xc:
        FUN_0040510e(param_1);
        break;
      case 0xf:
        FUN_00405144(param_1);
        break;
      case 0x10:
        FUN_004051db(param_1);
        break;
      case 0x11:
        FUN_004051b3(param_1);
      }
    }
    else {
      DAT_0052f748 = 7;
    }
  }
  return;
}


