
/* ==== FUN_0041a285 @ 0041a285 ==== 
 * signature: undefined __stdcall FUN_0041a285(int * param_1)
 * body: 0041a285-0041a306
 */

void FUN_0041a285(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  
  uVar4 = FUN_00504d10(*param_1);
  sVar7 = (short)((ulonglong)uVar4 / 6);
  sVar6 = sVar7 + -1;
  FUN_00504d1c(param_1,(int)(short)(sVar7 * 8 + 8));
  uVar5 = FUN_004a9224();
  if ((short)uVar5 == 0) {
    iVar3 = *(int *)*param_1;
    for (sVar7 = sVar6; -1 < sVar7; sVar7 = sVar7 + -1) {
      puVar2 = (undefined4 *)(iVar3 + 10 + sVar7 * 8);
      puVar1 = (undefined4 *)(sVar7 * 6 + iVar3);
      *puVar2 = *puVar1;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar1 + 1);
    }
    sVar7 = 0;
    if (-1 < sVar6) {
      do {
        *(short *)(iVar3 + 8 + sVar7 * 8) = sVar7;
        sVar7 = sVar7 + 1;
      } while (sVar7 <= sVar6);
    }
    *(undefined2 *)(iVar3 + 4) = 0;
    *(short *)(iVar3 + 6) = sVar6;
  }
  return;
}


