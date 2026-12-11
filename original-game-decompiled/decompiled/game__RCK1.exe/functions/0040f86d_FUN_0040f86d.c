
/* ==== FUN_0040f86d @ 0040f86d ==== 
 * signature: bool __stdcall FUN_0040f86d(int * param_1)
 * body: 0040f86d-0040f936
 */

bool FUN_0040f86d(int *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  undefined3 extraout_var_01;
  int local_10;
  int local_c;
  int local_8;
  
  bVar2 = false;
  bVar1 = FUN_0040fba6(*(short *)(*param_1 + 0x3e),4,&local_10);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar2 = true;
  }
  else if ((local_10 == 0x211) || (local_10 == 0x20d)) {
    bVar2 = FUN_0040fba6(*(short *)(*param_1 + 0x3e),2,&local_8);
    if (CONCAT31(extraout_var_00,bVar2) == 0) {
      local_8 = 0;
    }
    iVar3 = *param_1;
    if (*(char *)(iVar3 + 0x5c) == '\0') {
      if (*(int *)(iVar3 + 0x1e) == 0) {
        bVar2 = FUN_0040fba6(*(short *)(iVar3 + 0x3e),1,&local_c);
        if (CONCAT31(extraout_var_01,bVar2) == 0) {
          local_c = 0;
        }
      }
      else {
        local_c = FUN_0040f96e(*(short *)(iVar3 + 0x3e),*(int *)(iVar3 + 0x1e));
      }
      bVar2 = local_c + -1 <= local_8;
    }
    else {
      if (*(int *)(iVar3 + 0x1a) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0040f96e(*(short *)(iVar3 + 0x3e),*(int *)(iVar3 + 0x1a));
      }
      bVar2 = local_8 <= iVar3 + 1;
    }
  }
  return bVar2;
}


