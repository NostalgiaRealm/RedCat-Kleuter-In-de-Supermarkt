
/* ==== FUN_00492cab @ 00492cab ==== 
 * signature: undefined4 __stdcall FUN_00492cab(undefined4 * param_1)
 * body: 00492cab-00492d01
 */

undefined4 FUN_00492cab(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00417896(*param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if ((int *)*piVar1 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(*(int *)*piVar1 + 0xc) & 0xc;
    }
    if (uVar3 == 0) {
      uVar2 = 3;
    }
    else if (uVar3 == 4) {
      uVar2 = 0;
    }
    else if (uVar3 == 8) {
      uVar2 = 1;
    }
    else if (uVar3 == 0xc) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
  }
  return uVar2;
}


