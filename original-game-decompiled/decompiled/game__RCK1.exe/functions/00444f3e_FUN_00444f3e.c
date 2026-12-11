
/* ==== FUN_00444f3e @ 00444f3e ==== 
 * signature: undefined __stdcall FUN_00444f3e(int * param_1, undefined4 param_2, int param_3)
 * body: 00444f3e-00444fd6
 */

void FUN_00444f3e(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x22) == 0) {
    uVar4 = FUN_00505904();
    *(undefined4 *)(iVar2 + 0x22) = uVar4;
  }
  iVar5 = FUN_00444e37(param_2,param_3);
  bVar3 = false;
  iVar2 = *param_1;
  if (param_3 < 1) {
    bVar3 = true;
  }
  else if (iVar5 < *(int *)(iVar2 + 0x22)) {
    piVar1 = (int *)(iVar2 + 0x1e);
    *piVar1 = iVar5;
    if (iVar5 == 0) {
      *piVar1 = *(int *)(iVar2 + 0x22);
    }
    else if (iVar5 < *(int *)(iVar2 + 0x1a)) {
      *piVar1 = *(int *)(iVar2 + 0x1a);
    }
    if (*(int *)(iVar2 + 0x1a) == -1) {
      *(undefined4 *)(iVar2 + 0x1a) = 0;
    }
  }
  else if (*(int *)(iVar2 + 0x1a) < 1) {
    bVar3 = true;
  }
  else {
    *(int *)(iVar2 + 0x1e) = *(int *)(iVar2 + 0x22);
  }
  if (bVar3) {
    *(undefined4 *)(iVar2 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x1e) = 0;
    *(undefined1 *)(iVar2 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 7) = 1;
  }
  FUN_00445805();
  return;
}


