
/* ==== FUN_0042ebaf @ 0042ebaf ==== 
 * signature: undefined __stdcall FUN_0042ebaf(int param_1, short param_2)
 * body: 0042ebaf-0042ec60
 */

void FUN_0042ebaf(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042d185(param_1,param_2);
  }
  else {
    sVar4 = 0;
    do {
      sVar1 = *(short *)(param_1 + 0x38) + 1;
      *(short *)(param_1 + 0x38) = sVar1;
      if (*(short *)(param_1 + 0x3c) < sVar1) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      sVar1 = 0;
      if (0 < *(short *)(param_1 + 0x3e)) {
        do {
          sVar1 = sVar1 + 1;
          sVar2 = *(short *)(param_1 + 0x7e) * *(short *)(param_1 + 0x4c) +
                  *(short *)(param_1 + 0x2c);
          iVar3 = (int)(short)(*(short *)(param_1 + 0x76) * *(short *)(param_1 + 0x4a) +
                              *(short *)(param_1 + 0x28));
          FUN_0042c948(param_1,iVar3,(int)sVar2,(int)*(short *)(param_1 + 0x4a),
                       (int)*(short *)(param_1 + 0x4c),iVar3,(int)sVar2,0xcc0020);
          FUN_0042cae5((uint *)(param_1 + 0x6c));
        } while (sVar1 < *(short *)(param_1 + 0x3e));
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < *(short *)(param_1 + 0x40));
  }
  return;
}


