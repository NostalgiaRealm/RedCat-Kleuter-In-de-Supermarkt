
/* ==== FUN_0044e85d @ 0044e85d ==== 
 * signature: undefined4 __stdcall FUN_0044e85d(undefined2 param_1)
 * body: 0044e85d-0044e925
 */

undefined4 FUN_0044e85d(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x1c);
    break;
  case 2:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x18);
    break;
  case 3:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x14);
    break;
  case 4:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x10);
    break;
  case 5:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0xc);
    break;
  case 6:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 8);
    break;
  case 7:
    uVar1 = *(undefined4 *)*DAT_0052903c;
    break;
  case 8:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 4);
    break;
  case 9:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x20);
    break;
  case 10:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x24);
    break;
  case 0xb:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x28);
    break;
  case 0xc:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x2c);
    break;
  case 0xd:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x30);
    break;
  case 0xe:
    uVar1 = *(undefined4 *)(*DAT_0052903c + 0x34);
  }
  return uVar1;
}


