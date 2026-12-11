
/* ==== FUN_00474719 @ 00474719 ==== 
 * signature: undefined4 __stdcall FUN_00474719(short param_1, int param_2, int param_3)
 * body: 00474719-00474862
 */

undefined4 FUN_00474719(short param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar5;
  undefined2 extraout_var_01;
  int iVar6;
  int iVar7;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0;
  piVar2 = *(int **)(param_1 * 0x16 + 0x1e + *DAT_00535d2a);
  if ((*(int *)(*piVar2 + 0x20) == -1) || (param_3 == 1)) {
    iVar4 = FUN_00425630(param_2,0x4c6e616d);
    local_6 = FUN_00426f30(param_2);
    iVar6 = CONCAT22(extraout_var,local_6);
    if (local_6 != 0) goto LAB_00474856;
    *(int *)(*piVar2 + 0x20) = iVar4;
    *(byte *)(*piVar2 + 0x26) = *(byte *)(*piVar2 + 0x26) | 4;
  }
  if (((*(byte *)(*piVar2 + 0x26) & 0x40) != 0) &&
     ((*(int *)(*piVar2 + 0x1c) == -1 || (param_3 == 1)))) {
    iVar4 = FUN_00425630(param_2,0x4c76616c);
    local_6 = FUN_00426f30(param_2);
    iVar6 = CONCAT22(extraout_var_00,local_6);
    if (local_6 != 0) goto LAB_00474856;
    *(int *)(*piVar2 + 0x1c) = iVar4;
    *(byte *)(*piVar2 + 0x26) = *(byte *)(*piVar2 + 0x26) | 4;
  }
  iVar6 = *piVar2;
  local_8 = 0;
  iVar4 = *(int *)(iVar6 + 8);
  if (0 < iVar4) {
    do {
      iVar7 = local_8 * 0xc;
      iVar6 = *(int *)(*piVar2 + 100 + iVar7);
      piVar3 = *(int **)(*piVar2 + 0x60 + iVar7);
      if (piVar3 != (int *)0x0) {
        if ((*(byte *)(*piVar3 + 0x26) & 0x81) == 0) {
          if ((iVar6 == -1) || (param_3 == 1)) {
            iVar5 = FUN_00425630(param_2,0x4c736372);
            local_6 = FUN_00426f30(param_2);
            iVar6 = CONCAT22(extraout_var_01,local_6);
            if (local_6 != 0) break;
            iVar6 = *piVar2;
            *(int *)(iVar6 + 100 + iVar7) = iVar5;
            pbVar1 = (byte *)(iVar6 + iVar7 + 0x68);
            *pbVar1 = *pbVar1 | 4;
          }
        }
        else if (iVar6 != -1) {
          FUN_00425957(param_2,iVar6);
          *(undefined4 *)(*piVar2 + 100 + iVar7) = 0xffffffff;
        }
      }
      local_8 = local_8 + 1;
      iVar6 = (int)local_8;
    } while (iVar6 < iVar4);
  }
LAB_00474856:
  return CONCAT22((short)((uint)iVar6 >> 0x10),local_6);
}


