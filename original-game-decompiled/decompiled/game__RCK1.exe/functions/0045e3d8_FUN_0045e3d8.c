
/* ==== FUN_0045e3d8 @ 0045e3d8 ==== 
 * signature: short __stdcall FUN_0045e3d8(undefined4 * param_1, uint param_2, int param_3, uint * param_4, char param_5)
 * body: 0045e3d8-0045e43f
 */

short FUN_0045e3d8(undefined4 *param_1,uint param_2,int param_3,uint *param_4,char param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_4 != (uint *)0x0) && (iVar2 = FUN_0050506e(param_4), iVar2 != 0)) {
    FUN_005050ac(param_4);
    uVar3 = FUN_0050506e(param_4);
    sVar1 = FUN_0045e362(param_1,param_2,param_3,(byte *)*param_4,uVar3);
    FUN_005050d2(param_4);
    if (param_5 == '\0') {
      return sVar1;
    }
    FUN_0050472d(param_4);
    return sVar1;
  }
  sVar1 = FUN_0045e329(param_1,param_2,param_3);
  return sVar1;
}


