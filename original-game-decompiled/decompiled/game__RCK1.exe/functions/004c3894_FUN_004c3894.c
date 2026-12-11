
/* ==== FUN_004c3894 @ 004c3894 ==== 
 * signature: bool __stdcall FUN_004c3894(int * param_1)
 * body: 004c3894-004c38dc
 */

bool FUN_004c3894(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int local_4;
  
  *DAT_005387d4 = 0;
  iVar1 = FUN_004c2276(param_1,&local_4);
  bVar3 = false;
  if (iVar1 == 0) {
    uVar2 = FUN_004c3797(param_1,(uint)(local_4 != 0));
    bVar3 = (short)uVar2 != 0;
  }
  return bVar3;
}


