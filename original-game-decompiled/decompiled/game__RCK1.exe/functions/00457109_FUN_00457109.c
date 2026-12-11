
/* ==== FUN_00457109 @ 00457109 ==== 
 * signature: undefined4 __stdcall FUN_00457109(int * param_1, undefined2 * param_2)
 * body: 00457109-0045718b
 */

undefined4 FUN_00457109(int *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 local_248 [316];
  byte local_10c [264];
  
  if (*param_1 == 1) {
    FUN_004830b6((undefined4 *)param_1[1],local_10c);
    FUN_00471657((int)local_248,local_10c);
    uVar3 = FUN_00456e1f((int)local_248);
    sVar1 = (short)uVar3;
    if (sVar1 == 0x49) {
      uVar4 = 0;
    }
    else if (sVar1 == 0x5e) {
      uVar4 = 0xffff;
    }
    else if (sVar1 == 0xac) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *param_2 = uVar4;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004566e2(0x800407dc,param_1);
  }
  return uVar2;
}


