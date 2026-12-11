
/* ==== FUN_004e130c @ 004e130c ==== 
 * signature: int __stdcall FUN_004e130c(int param_1, short param_2)
 * body: 004e130c-004e1364
 */

int FUN_004e130c(int param_1,short param_2)

{
  int *piVar1;
  short *psVar2;
  uint *puVar3;
  short sVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  *DAT_00538714 = 0;
  iVar7 = 0;
  pbVar6 = (byte *)0x0;
  iVar5 = 0;
  sVar4 = 1;
  piVar1 = FUN_004e119f(param_1);
  psVar2 = FUN_004e11e3((int)piVar1,sVar4,param_2,iVar5,pbVar6,iVar7);
  if (psVar2 == (short *)0x0) {
    iVar5 = 0;
  }
  else {
    piVar1 = (int *)(psVar2 + 4);
    if (*piVar1 == 0) {
      puVar3 = FUN_004e0fe3();
      *piVar1 = (int)puVar3;
    }
    if (*DAT_0053854c != '\0') {
      FUN_004e112b(param_1,psVar2);
    }
    iVar5 = *piVar1;
  }
  return iVar5;
}


