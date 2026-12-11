
/* ==== FUN_004fdd76 @ 004fdd76 ==== 
 * signature: undefined __stdcall FUN_004fdd76(HWND param_1, int param_2, short param_3, short param_4)
 * body: 004fdd76-004fde01
 */

void FUN_004fdd76(HWND param_1,int param_2,short param_3,short param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  HWND pHVar2;
  uint uVar3;
  DWORD DVar4;
  DWORD DVar5;
  int *piVar6;
  int *piVar7;
  tagRECT local_24;
  int local_14;
  int local_10;
  int local_c;
  undefined2 local_6;
  
  bVar1 = FUN_0043fbce(param_1,&local_14,&local_6);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    pHVar2 = GetParent(param_1);
    GetClientRect(param_1,&local_24);
    uVar3 = FUN_0043fb58(param_1);
    piVar6 = &local_10;
    piVar7 = &local_c;
    DVar4 = GetWindowLongA(param_1,-0x14);
    DVar5 = GetWindowLongA(param_1,-0x10);
    FUN_004fd6e5((uint)(pHVar2 == DAT_005387cc),&local_24,uVar3,DVar5,DVar4,param_3,param_4,piVar6,
                 piVar7);
    *(int *)(param_2 + 0x18) = local_10;
    *(int *)(param_2 + 0x1c) = local_c;
  }
  return;
}


