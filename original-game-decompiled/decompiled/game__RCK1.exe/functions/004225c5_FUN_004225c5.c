
/* ==== FUN_004225c5 @ 004225c5 ==== 
 * signature: short __stdcall FUN_004225c5(int * param_1, uint param_2, int param_3, uint * param_4, char param_5)
 * body: 004225c5-00422694
 */

short FUN_004225c5(int *param_1,uint param_2,int param_3,uint *param_4,char param_5)

{
  short sVar1;
  size_t sVar2;
  byte *pbVar3;
  undefined4 unaff_EBX;
  undefined4 uVar4;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      sVar1 = FUN_0045e3d8((undefined4 *)*param_1,param_2,param_3,param_4,param_5);
      return sVar1;
    }
  }
  else if (param_4 != (uint *)0x0) {
    sVar2 = FUN_0050506e(param_4);
    pbVar3 = (byte *)FUN_005050ac(param_4);
    uVar4 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(undefined2)param_3);
    FUN_0040aee6(0,param_2,uVar4,sVar2,pbVar3);
    FUN_004226f6(param_1,param_2,sVar2);
    FUN_00422783(param_1,pbVar3,sVar2);
    if (param_5 == '\0') {
      FUN_0040aee6(1,param_2,uVar4,sVar2,pbVar3);
    }
    FUN_005050d2(param_4);
    if (param_5 != '\0') {
      FUN_0050472d(param_4);
    }
    FUN_00422814(param_1);
    return (short)param_1[9];
  }
  return 0;
}


