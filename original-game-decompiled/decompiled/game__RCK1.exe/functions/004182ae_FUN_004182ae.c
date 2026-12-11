
/* ==== FUN_004182ae @ 004182ae ==== 
 * signature: undefined4 __stdcall FUN_004182ae(int * param_1, int param_2)
 * body: 004182ae-00418327
 */

undefined4 FUN_004182ae(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_30 [10];
  undefined4 local_8;
  
  iVar2 = *param_1;
  puVar1 = (undefined4 *)FUN_00414a43((short)param_1[1]);
  FUN_0042251f(local_30,*puVar1,(int)*(short *)(puVar1 + 2));
  iVar2 = FUN_00422af2(local_30,param_2,*(int *)(iVar2 + 4));
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_00422d6c(local_30,iVar2);
    if (uVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_00428845(local_30[0],iVar2,&local_8);
      uVar3 = 0;
      if (iVar2 == 0) {
        *(undefined4 *)((int)param_1 + 0x1a) = local_8;
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


