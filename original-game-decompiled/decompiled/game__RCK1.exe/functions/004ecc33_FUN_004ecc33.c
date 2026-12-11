
/* ==== FUN_004ecc33 @ 004ecc33 ==== 
 * signature: short __stdcall FUN_004ecc33(int * param_1)
 * body: 004ecc33-004eccd0
 */

short FUN_004ecc33(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int local_4;
  
  sVar1 = FUN_004e09ba(DAT_005372a0,&local_4);
  if (sVar1 == 0) {
    FUN_00504d1c(param_1,local_4 - 0x200);
    uVar2 = FUN_004a9224();
    sVar1 = (short)uVar2;
    if (sVar1 == 0) {
      uVar3 = FUN_004e07f7(DAT_005372a0,0x200);
      sVar1 = (short)uVar3;
      if (sVar1 == 0) {
        uVar3 = FUN_004e07a1(DAT_005372a0,*(undefined4 *)*param_1,local_4 + -0x200);
        sVar1 = (short)uVar3;
        if (sVar1 == 0) {
          puVar5 = *(ushort **)*param_1;
          iVar4 = FUN_00504d10((int)*param_1);
          FUN_00410e89(0,0x50494354,0,iVar4,puVar5);
        }
      }
    }
  }
  return sVar1;
}


