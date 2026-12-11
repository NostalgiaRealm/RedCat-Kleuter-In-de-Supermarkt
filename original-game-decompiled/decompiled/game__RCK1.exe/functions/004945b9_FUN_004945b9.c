
/* ==== FUN_004945b9 @ 004945b9 ==== 
 * signature: undefined4 __stdcall FUN_004945b9(undefined4 * param_1)
 * body: 004945b9-00494604
 */

undefined4 FUN_004945b9(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    sVar1 = *(short *)(iVar2 + 0x18);
    if (sVar1 == 1) {
      uVar3 = 0x187;
    }
    else if (sVar1 == 2) {
      uVar3 = 0x231;
    }
    else if (sVar1 == 3) {
      uVar3 = 0x230;
    }
    else if (sVar1 == 4) {
      uVar3 = 0x1f;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


