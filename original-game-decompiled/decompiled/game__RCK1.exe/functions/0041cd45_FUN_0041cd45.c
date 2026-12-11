
/* ==== FUN_0041cd45 @ 0041cd45 ==== 
 * signature: bool __stdcall FUN_0041cd45(int * param_1, int * param_2)
 * body: 0041cd45-0041cd7f
 */

bool FUN_0041cd45(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 4);
  cVar3 = FUN_0041ccdb(param_1,(short)param_1[1],iVar2);
  bVar5 = false;
  if (cVar3 != '\0') {
    sVar4 = FUN_004225c5(param_2,0x4f4c4544,iVar2,*(uint **)(iVar1 + 0x3c),'\x01');
    bVar5 = sVar4 == 0;
  }
  return bVar5;
}


