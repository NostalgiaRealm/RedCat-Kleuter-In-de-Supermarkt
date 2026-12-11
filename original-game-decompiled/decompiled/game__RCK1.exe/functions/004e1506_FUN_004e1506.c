
/* ==== FUN_004e1506 @ 004e1506 ==== 
 * signature: int __stdcall FUN_004e1506(int param_1, byte * param_2)
 * body: 004e1506-004e155e
 */

int FUN_004e1506(int param_1,byte *param_2)

{
  int *piVar1;
  short *psVar2;
  uint *puVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  *DAT_00538714 = 0;
  iVar7 = 0;
  iVar6 = 0;
  sVar5 = 0;
  sVar4 = 3;
  piVar1 = FUN_004e119f(param_1);
  psVar2 = FUN_004e11e3((int)piVar1,sVar4,sVar5,iVar6,param_2,iVar7);
  if (psVar2 == (short *)0x0) {
    iVar6 = 0;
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
    iVar6 = *piVar1;
  }
  return iVar6;
}


