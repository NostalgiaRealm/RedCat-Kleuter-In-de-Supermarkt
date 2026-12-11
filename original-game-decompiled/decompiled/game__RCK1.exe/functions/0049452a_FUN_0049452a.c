
/* ==== FUN_0049452a @ 0049452a ==== 
 * signature: undefined4 __stdcall FUN_0049452a(undefined4 * param_1)
 * body: 0049452a-00494569
 */

undefined4 FUN_0049452a(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    sVar1 = *(short *)(iVar2 + 0x34);
    if (sVar1 == 1) {
      uVar3 = 0x22d;
    }
    else if (sVar1 == 2) {
      uVar3 = 0x22e;
    }
    else if (sVar1 == 3) {
      uVar3 = 0x22f;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


