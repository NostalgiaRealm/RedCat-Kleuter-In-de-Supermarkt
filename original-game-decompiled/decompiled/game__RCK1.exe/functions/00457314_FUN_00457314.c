
/* ==== FUN_00457314 @ 00457314 ==== 
 * signature: undefined4 __stdcall FUN_00457314(int * param_1, LONG * param_2)
 * body: 00457314-00457396
 */

undefined4 FUN_00457314(int *param_1,LONG *param_2)

{
  LONG LVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_1c [4];
  LONG local_18;
  LONG local_14;
  
  iVar2 = *param_1;
  uVar3 = 0;
  if (iVar2 == 1) {
    FUN_004576f4((HWND)param_1[2],param_2);
  }
  else if (iVar2 == 2) {
    LVar1 = *(LONG *)(param_1[2] + 8);
    iVar2 = *(int *)(param_1[2] + 4);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    param_2[1] = 0;
    *param_2 = 0;
    param_2[2] = LVar1;
    param_2[3] = iVar2;
  }
  else if (iVar2 == 3) {
    GetObjectA((HANDLE)param_1[2],0x18,local_1c);
    param_2[1] = 0;
    *param_2 = 0;
    param_2[2] = local_14;
    param_2[3] = local_18;
  }
  else {
    uVar3 = 0x800407d4;
  }
  return uVar3;
}


