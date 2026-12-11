
/* ==== FUN_004ba08a @ 004ba08a ==== 
 * signature: undefined4 __stdcall FUN_004ba08a(int * param_1, byte * param_2, short param_3, undefined4 param_4, short param_5, undefined * param_6, undefined2 param_7)
 * body: 004ba08a-004ba177
 */

uint FUN_004ba08a(int *param_1,byte *param_2,short param_3,undefined4 param_4,short param_5,
                 undefined *param_6,undefined2 param_7)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte local_214 [264];
  byte local_10c [264];
  
  bVar1 = FUN_004bb96e(param_2,param_3);
  if (bVar1) {
    FUN_004bc169(param_1,param_2,param_3,param_7);
    uVar2 = (*(code *)param_6)(param_4,param_1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    param_2 = local_214;
    FUN_004bb157(param_1,local_214,0x104);
  }
  if (DAT_00537340 != '\0') {
    FUN_004ba4ac(param_1,param_5);
    FUN_004bb7c8(param_1,param_2);
    uVar2 = (*(code *)param_6)(param_4,param_1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  iVar5 = 1;
  uVar3 = FUN_00492330(DAT_0053734c);
  uVar4 = uVar3;
  if (0 < (int)uVar3) {
    do {
      FUN_004922bb(DAT_0053734c,iVar5,local_10c);
      FUN_004bc169(param_1,local_10c,2,param_7);
      FUN_004bb7c8(param_1,param_2);
      uVar4 = (*(code *)param_6)(param_4,param_1);
      if ((char)uVar4 != '\0') {
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)uVar3);
  }
  return uVar4 & 0xffffff00;
}


