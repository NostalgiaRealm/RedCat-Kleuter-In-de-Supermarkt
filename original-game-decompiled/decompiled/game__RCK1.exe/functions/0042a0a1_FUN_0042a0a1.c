
/* ==== FUN_0042a0a1 @ 0042a0a1 ==== 
 * signature: undefined4 * __stdcall FUN_0042a0a1(undefined4 * param_1, undefined1 * param_2, int param_3)
 * body: 0042a0a1-0042a169
 */

undefined4 * FUN_0042a0a1(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  short sVar5;
  
  if (param_2 != (undefined1 *)0x0) {
    sVar2 = *(short *)(param_2 + 2);
    uVar4 = sVar2 * 8 + 8;
    if (param_1 == (undefined4 *)0x0) {
      param_1 = FUN_004a8bb7(uVar4);
    }
    else {
      uVar4 = FUN_004a8dfd(param_1,uVar4);
      if ((char)uVar4 == '\0') {
        return param_1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      psVar3 = (short *)*param_1;
      if (param_3 == 0) {
        psVar3[0] = 0;
        psVar3[1] = 0;
        psVar3[2] = 0;
      }
      else {
        psVar3[0] = 0;
        psVar3[1] = 0;
        psVar3[2] = -0x8000;
      }
      sVar5 = 0;
      psVar3[3] = sVar2 + -1;
      if (0 < sVar2) {
        do {
          psVar3[4] = sVar5;
          uVar1 = param_2[4];
          sVar5 = sVar5 + 1;
          psVar3[5] = CONCAT11(uVar1,uVar1);
          psVar3[6] = CONCAT11(param_2[5],param_2[5]);
          psVar3[7] = CONCAT11(param_2[6],param_2[6]);
          psVar3 = psVar3 + 4;
          param_2 = param_2 + 4;
        } while (sVar5 < sVar2);
      }
    }
  }
  return param_1;
}


