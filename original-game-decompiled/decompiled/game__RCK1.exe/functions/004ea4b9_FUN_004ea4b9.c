
/* ==== FUN_004ea4b9 @ 004ea4b9 ==== 
 * signature: undefined4 __stdcall FUN_004ea4b9(int param_1, short param_2, undefined4 param_3)
 * body: 004ea4b9-004ea543
 */

uint FUN_004ea4b9(int param_1,short param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = FUN_0046bff6((short)param_3);
  if (uVar1 == 0) {
    uVar2 = (undefined2)((uint)param_1 >> 0x10);
    if (*(byte *)(param_2 + param_1) == 0xd) {
      return CONCAT22(uVar2,2);
    }
    uVar1 = CONCAT22(uVar2,1);
    if (*(byte *)(param_2 + param_1) < 0x21) {
      return uVar1;
    }
  }
  else {
    uVar1 = FUN_004ea0ff(param_1,(int)param_2,param_3);
    uVar2 = (undefined2)(uVar1 >> 0x10);
    if ((uVar1 & 0x400000) != 0) {
      return CONCAT22(uVar2,4);
    }
    if ((uVar1 & 0x800000) != 0) {
      return CONCAT22(uVar2,5);
    }
    if ((uVar1 & 0x200000) != 0) {
      return CONCAT22(uVar2,3);
    }
    if ((uVar1 & 0x20000000) != 0) {
      return CONCAT22(uVar2,1);
    }
    if ((uVar1 & 0x10000000) != 0) {
      return CONCAT22(uVar2,2);
    }
  }
  return uVar1 & 0xffff0000;
}


