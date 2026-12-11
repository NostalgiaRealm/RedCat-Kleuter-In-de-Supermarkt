
/* ==== FUN_004ec9ed @ 004ec9ed ==== 
 * signature: short __stdcall FUN_004ec9ed(int * param_1)
 * body: 004ec9ed-004eca54
 */

short FUN_004ec9ed(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  ushort *puVar5;
  
  uVar1 = FUN_004e07f7(DAT_005372a0,0x200);
  sVar4 = (short)uVar1;
  if (sVar4 == 0) {
    FUN_00504d1c(param_1,10);
    uVar2 = FUN_004a9224();
    sVar4 = (short)uVar2;
    if (sVar4 == 0) {
      uVar1 = FUN_004e07a1(DAT_005372a0,*(undefined4 *)*param_1,10);
      sVar4 = (short)uVar1;
      puVar5 = *(ushort **)*param_1;
      iVar3 = FUN_00504d10((int)*param_1);
      FUN_00410e89(0,0x50494354,0,iVar3,puVar5);
    }
  }
  return sVar4;
}


