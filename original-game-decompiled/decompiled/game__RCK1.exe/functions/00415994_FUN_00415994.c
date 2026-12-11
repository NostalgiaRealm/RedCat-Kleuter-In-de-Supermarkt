
/* ==== FUN_00415994 @ 00415994 ==== 
 * signature: undefined4 __stdcall FUN_00415994(uint * param_1, short param_2, short param_3, char param_4)
 * body: 00415994-00415a1c
 */

undefined4 FUN_00415994(uint *param_1,short param_2,short param_3,char param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  short sVar6;
  
  uVar5 = 0;
  puVar1 = FUN_004fd207((int *)param_1,param_2);
  uVar2 = 0;
  if (puVar1 != (uint *)0x0) {
    uVar2 = FUN_0050506e(puVar1);
    uVar5 = 0;
    if ((short)uVar2 != 0) {
      uVar3 = FUN_004597c3(1,0x18,1);
      sVar6 = (short)uVar2 - param_3;
      pbVar4 = (byte *)((int)param_3 + *puVar1);
      if (param_4 == '\0') {
        FUN_004a86b6(pbVar4,pbVar4,sVar6);
      }
      else {
        FUN_004a8668(pbVar4,pbVar4,sVar6);
      }
      uVar5 = 1;
      FUN_004597c3(1,0x18,uVar3);
      uVar2 = FUN_004fd16c(param_1,param_2,puVar1);
    }
    if (puVar1 != (uint *)0x0) {
      uVar2 = FUN_0050472d(puVar1);
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),uVar5);
}


