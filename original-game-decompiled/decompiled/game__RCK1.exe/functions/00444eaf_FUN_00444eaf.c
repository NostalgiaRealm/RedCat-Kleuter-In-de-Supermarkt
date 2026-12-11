
/* ==== FUN_00444eaf @ 00444eaf ==== 
 * signature: undefined __stdcall FUN_00444eaf(int * param_1, undefined4 param_2, int param_3)
 * body: 00444eaf-00444f3d
 */

void FUN_00444eaf(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x22) == 0) {
    uVar4 = FUN_00505904();
    *(undefined4 *)(iVar1 + 0x22) = uVar4;
  }
  iVar5 = FUN_00444e37(param_2,param_3);
  bVar3 = false;
  iVar1 = *param_1;
  if (param_3 < 0) {
    bVar3 = true;
  }
  else if (param_3 == 0) {
    if ((*(int *)(iVar1 + 0x1e) == 0) || (*(int *)(iVar1 + 0x22) <= *(int *)(iVar1 + 0x1e))) {
      bVar3 = true;
    }
    else {
      *(undefined4 *)(iVar1 + 0x1a) = 0;
    }
  }
  else {
    *(int *)(iVar1 + 0x1a) = iVar5;
    iVar2 = *(int *)(iVar1 + 0x1e);
    if (iVar2 == 0) {
      iVar5 = *(int *)(iVar1 + 0x22);
    }
    else if (iVar5 <= iVar2) goto LAB_00444f19;
    *(int *)(iVar1 + 0x1e) = iVar5;
  }
LAB_00444f19:
  if (bVar3) {
    *(undefined4 *)(iVar1 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x1e) = 0;
    *(undefined1 *)(iVar1 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 7) = 1;
  }
  FUN_00445805();
  return;
}


