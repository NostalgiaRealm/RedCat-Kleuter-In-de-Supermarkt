
/* ==== FUN_0042801e @ 0042801e ==== 
 * signature: short __stdcall FUN_0042801e(int param_1, char param_2)
 * body: 0042801e-004280aa
 */

short FUN_0042801e(int param_1,char param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  sVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xe);
  if ((param_2 != '\0') && (iVar1 != 0)) {
    FUN_004e0a37(iVar1);
    sVar2 = FUN_004e09ba(iVar1,&local_c);
    if (sVar2 == 0) {
      uVar3 = FUN_004e07f7(iVar1,*(int *)(param_1 + 0x78) + 4);
      sVar2 = (short)uVar3;
      if (sVar2 == 0) {
        local_8 = (local_c - *(int *)(param_1 + 0x78)) + -8;
        if (*(char *)(param_1 + 0x84) != '\0') {
          local_8 = FUN_0050489d(local_8);
        }
        uVar3 = FUN_004e07cc(iVar1,&local_8,4);
        sVar2 = (short)uVar3;
      }
    }
    FUN_004e0a37(iVar1);
  }
  *(undefined4 *)(param_1 + 0xe) = 0;
  return sVar2;
}


