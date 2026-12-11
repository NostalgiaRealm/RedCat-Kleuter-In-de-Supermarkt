
/* ==== FUN_004e38ec @ 004e38ec ==== 
 * signature: undefined4 __stdcall FUN_004e38ec(void * param_1)
 * body: 004e38ec-004e3a79
 */

undefined4 FUN_004e38ec(void *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  DWORD DVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  bVar3 = false;
  while( true ) {
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),1);
    DVar5 = WaitForMultipleObjects(5,(HANDLE *)((int)param_1 + 0xc6),0,0xffffffff);
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),2);
    if (DVar5 == 0) break;
    if (DVar5 == 1) {
      bVar3 = true;
    }
    else if (DVar5 == 2) {
      FUN_004e3591((int)param_1);
      bVar3 = false;
    }
    else if (DVar5 == 3) {
      if (bVar3) {
        piVar1 = (int *)((int)param_1 + 0x58);
        if (*(int *)(*piVar1 + 0x3c) != 0) {
          *(int *)(*piVar1 + 0x3c) = 0;
        }
        iVar2 = *piVar1;
        if (*(int *)(iVar2 + 0x34) == 0) {
          if ((*(int *)(iVar2 + 0x38) != 0) &&
             (iVar2 = *(int *)(*(int *)(iVar2 + 0x28) + 0x18), iVar2 != 0)) {
            *(undefined4 *)(iVar2 + 0x28) = 1;
          }
          bVar4 = FUN_004e3bbf((void *)*piVar1);
          if (CONCAT31(extraout_var,bVar4) == 0) {
            *(undefined4 *)((int)param_1 + 0xea) = 0;
          }
          else {
            FUN_004e35c9(param_1,(undefined4 *)*piVar1,*(undefined4 *)((int)param_1 + 0xd2));
            *(undefined4 *)((int)param_1 + 0xea) = 1;
          }
        }
        else {
          if (*(int *)(iVar2 + 0x28) != 0) {
            *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x28) = 1;
          }
          *(undefined4 *)((int)param_1 + 0xea) = 0;
        }
      }
    }
    else if ((DVar5 == 4) && (bVar3)) {
      piVar1 = (int *)((int)param_1 + 0x5c);
      if (*(int *)(*piVar1 + 0x3c) != 0) {
        *(int *)(*piVar1 + 0x3c) = 0;
      }
      iVar2 = *piVar1;
      if (*(int *)(iVar2 + 0x34) == 0) {
        if ((*(int *)(iVar2 + 0x38) != 0) &&
           (iVar2 = *(int *)(*(int *)(iVar2 + 0x28) + 0x18), iVar2 != 0)) {
          *(undefined4 *)(iVar2 + 0x28) = 1;
        }
        bVar4 = FUN_004e3bbf((void *)*piVar1);
        if (CONCAT31(extraout_var_00,bVar4) == 0) {
          *(undefined4 *)((int)param_1 + 0xee) = 0;
        }
        else {
          FUN_004e35c9(param_1,(undefined4 *)*piVar1,*(undefined4 *)((int)param_1 + 0xd6));
          *(undefined4 *)((int)param_1 + 0xee) = 1;
        }
      }
      else {
        if (*(int *)(iVar2 + 0x28) != 0) {
          *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x28) = 1;
        }
        *(undefined4 *)((int)param_1 + 0xee) = 0;
      }
    }
  }
  FUN_004e3591((int)param_1);
  SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),0);
  return 0;
}


