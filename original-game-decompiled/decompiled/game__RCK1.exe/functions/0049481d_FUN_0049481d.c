
/* ==== FUN_0049481d @ 0049481d ==== 
 * signature: undefined4 __stdcall FUN_0049481d(undefined4 * param_1)
 * body: 0049481d-0049485c
 */

undefined4 FUN_0049481d(undefined4 *param_1)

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
      uVar3 = 0x232;
    }
    else if (sVar1 == 3) {
      uVar3 = 0x45;
    }
    else if (sVar1 == 7) {
      uVar3 = 0x233;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


