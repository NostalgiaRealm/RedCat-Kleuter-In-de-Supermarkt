
/* ==== FUN_004059fb @ 004059fb ==== 
 * signature: int * __stdcall FUN_004059fb(byte * param_1, byte * param_2, undefined4 param_3)
 * body: 004059fb-00405b35
 */

int * FUN_004059fb(byte *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (param_2 == (byte *)0x0) {
    param_2 = param_1;
  }
  if (param_1 == (byte *)0x0) {
    if (DAT_0052f7e4 != (int *)0x0) {
      return DAT_0052f7e4;
    }
    local_10 = FUN_00435a79(&DAT_005280d4);
    local_c = FUN_00435a79(&DAT_005280d4);
    uVar4 = DAT_0052f7f0;
  }
  else {
    local_10 = FUN_00435a79(param_2);
    local_c = FUN_00435a79(param_1);
    uVar4 = FUN_00504ffc(0x9c,3);
    if (uVar4 == 0) {
      return (int *)0x0;
    }
  }
  piVar3 = (int *)FUN_0050471d(0x4c,3);
  if (piVar3 == (int *)0x0) {
    if (param_1 != (byte *)0x0) {
      FUN_00505024(uVar4);
    }
    piVar3 = (int *)0x0;
  }
  else {
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(uint *)(iVar1 + 0x10) = uVar4;
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined1 *)(iVar1 + 0x49) = 0;
    *(undefined4 **)(iVar1 + 0x20) = local_10;
    *(undefined4 **)(iVar1 + 0x24) = local_c;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined2 *)(iVar1 + 0x44) = 0xffff;
    *(undefined1 *)(iVar1 + 0x47) = 0;
    *(undefined1 *)(iVar1 + 0x48) = 0;
    *(undefined1 *)(iVar1 + 0x46) = 1;
    *(undefined1 *)(iVar1 + 0x4a) = 0;
    *(undefined1 *)(iVar1 + 0x4b) = 0;
    FUN_004e0172((undefined2 *)(iVar1 + 0x2c),0,0,0,0);
    FUN_004e0172((undefined2 *)(iVar1 + 0x34),0,0,0,0);
    FUN_004e0172((undefined2 *)(iVar1 + 0x3c),0,0,0,0);
    if (param_1 == (byte *)0x0) {
      DAT_0052f7e4 = piVar3;
      *(uint *)(iVar1 + 8) = DAT_0052f7f0;
      *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
      uVar2 = DAT_0052f7ec;
      *(undefined4 *)(iVar1 + 0x34) = DAT_0052f7e8;
      *(undefined4 *)(iVar1 + 0x38) = uVar2;
    }
  }
  return piVar3;
}


