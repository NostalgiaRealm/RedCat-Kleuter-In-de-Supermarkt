
/* ==== FUN_004a5342 @ 004a5342 ==== 
 * signature: undefined __stdcall FUN_004a5342(int param_1, int param_2, uint * param_3)
 * body: 004a5342-004a538a
 */

void FUN_004a5342(int param_1,int param_2,uint *param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004a51e8(param_1);
  sVar1 = (short)iVar2;
  if (sVar1 == -1) {
    FUN_004a4de3(param_2,param_3);
  }
  else if ((sVar1 == 0) || (sVar1 == -4)) {
    FUN_004a43d7(param_2,(int)param_3);
  }
  else if (sVar1 == -0xc) {
    FUN_004a55ec((short *)param_3);
  }
  return;
}


