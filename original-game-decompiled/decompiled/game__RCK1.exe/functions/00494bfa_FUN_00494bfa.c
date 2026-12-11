
/* ==== FUN_00494bfa @ 00494bfa ==== 
 * signature: undefined4 __stdcall FUN_00494bfa(undefined4 * param_1)
 * body: 00494bfa-00494c3d
 */

undefined4 FUN_00494bfa(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_00413839(*param_1);
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_00410420(*(uint *)(iVar1 + 0x20),'\x0f',2);
    if (uVar3 == 0) {
      uVar2 = 0x239;
    }
    else if (uVar3 == 1) {
      uVar2 = 0x238;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


