
/* ==== FUN_0045e658 @ 0045e658 ==== 
 * signature: int __stdcall FUN_0045e658(uint * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 0045e658-0045e6ca
 */

int FUN_0045e658(uint *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  uVar2 = *param_1;
  sVar3 = *(short *)(uVar2 + 0x14);
  if (sVar3 < 0) {
    sVar3 = *(short *)(uVar2 + 8);
    FUN_004fd386(param_1,(int)sVar3);
    if (DAT_0052c568 != 0) {
      return (int)DAT_0052c568;
    }
    uVar2 = *param_1;
  }
  else {
    *(undefined2 *)(uVar2 + 0x14) = *(undefined2 *)(sVar3 * 6 + 0x1a + uVar2);
  }
  iVar1 = sVar3 * 6 + uVar2;
  *(undefined4 **)(iVar1 + 0x1c) = param_2;
  *(undefined2 *)(iVar1 + 0x1a) = param_3;
  if (*(char *)(uVar2 + 0x18) != '\0') {
    param_2 = (undefined4 *)*param_2;
  }
  *(short *)(param_2 + 0x27f) = sVar3 + 1;
  *(short *)(uVar2 + 0x16) = *(short *)(uVar2 + 0x16) + 1;
  return 0;
}


