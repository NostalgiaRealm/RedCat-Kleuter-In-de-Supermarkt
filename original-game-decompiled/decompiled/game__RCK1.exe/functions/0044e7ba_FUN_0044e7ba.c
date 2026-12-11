
/* ==== FUN_0044e7ba @ 0044e7ba ==== 
 * signature: undefined4 __stdcall FUN_0044e7ba(undefined4 param_1)
 * body: 0044e7ba-0044e824
 */

undefined4 FUN_0044e7ba(undefined4 param_1)

{
  undefined2 uVar2;
  undefined4 uVar1;
  
  uVar2 = (undefined2)((uint)param_1 >> 0x10);
  switch(param_1) {
  case 0:
    uVar1 = CONCAT22(uVar2,1);
    break;
  case 1:
    uVar1 = CONCAT22(uVar2,2);
    break;
  case 2:
    uVar1 = CONCAT22(uVar2,3);
    break;
  case 3:
    uVar1 = CONCAT22(uVar2,4);
    break;
  case 4:
    uVar1 = CONCAT22(uVar2,5);
    break;
  case 5:
    uVar1 = CONCAT22(uVar2,6);
    break;
  case 6:
    uVar1 = CONCAT22(uVar2,7);
    break;
  case 7:
    uVar1 = CONCAT22(uVar2,8);
    break;
  case 8:
    uVar1 = CONCAT22(uVar2,9);
    break;
  case 9:
    uVar1 = CONCAT22(uVar2,10);
    break;
  case 10:
    uVar1 = CONCAT22(uVar2,0xb);
    break;
  case 0xb:
    uVar1 = CONCAT22(uVar2,0xc);
    break;
  case 0xc:
    uVar1 = CONCAT22(uVar2,0xd);
    break;
  case 0xd:
    uVar1 = CONCAT22(uVar2,0xe);
    break;
  default:
    uVar1 = CONCAT22(uVar2,0xffff);
  }
  return uVar1;
}


