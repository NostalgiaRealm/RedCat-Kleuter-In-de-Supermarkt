
/* ==== FUN_0048db95 @ 0048db95 ==== 
 * signature: undefined __stdcall FUN_0048db95(int param_1, uint * param_2)
 * body: 0048db95-0048dc2c
 */

void FUN_0048db95(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short local_14;
  
  sVar4 = 0;
  sVar2 = *(short *)(*DAT_00535d1a + 0xc);
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(*DAT_00535d1a + 0x14 + sVar4 * 0xc);
      local_14 = (short)*puVar1;
      if ((((local_14 != -1) && (local_14 != 0x95)) && (puVar1[1] == param_1)) &&
         ((uint *)puVar1[2] == param_2)) {
        FUN_004834fe(puVar1[1],(uint *)puVar1[2]);
        iVar3 = *DAT_00535d1a + sVar4 * 0xc;
        *(undefined4 *)(iVar3 + 0x18) = 2;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar2);
  }
  return;
}


