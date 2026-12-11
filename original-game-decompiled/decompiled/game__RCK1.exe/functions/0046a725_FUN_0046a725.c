
/* ==== FUN_0046a725 @ 0046a725 ==== 
 * signature: int __stdcall FUN_0046a725(int * param_1)
 * body: 0046a725-0046a9b3
 */

int FUN_0046a725(int *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
switchD_0046a75b_default:
    iVar4 = -2;
  }
  else {
    iVar4 = -5;
    piVar1 = param_1 + 7;
LAB_0046a74e:
    switch(*(undefined4 *)*piVar1) {
    case 0:
      if (param_1[1] == 0) {
        return iVar4;
      }
      iVar4 = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar2 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      ((undefined4 *)*piVar1)[1] = (uint)bVar2;
      puVar3 = (undefined4 *)*piVar1;
      if (((byte)puVar3[1] & 0xf) == 8) {
        if (((uint)puVar3[1] >> 4) + 8 <= (uint)puVar3[4]) {
          *puVar3 = 1;
          goto switchD_0046a75b_caseD_1;
        }
        *puVar3 = 8;
        param_1[6] = (int)s_invalid_window_size_005298c0;
        *(undefined4 *)(*piVar1 + 4) = 5;
      }
      else {
        *puVar3 = 8;
        param_1[6] = (int)s_unknown_compression_method_005298d4;
        *(undefined4 *)(*piVar1 + 4) = 5;
      }
      goto LAB_0046a74e;
    case 1:
switchD_0046a75b_caseD_1:
      if (param_1[1] == 0) {
        return iVar4;
      }
      iVar4 = 0;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      bVar2 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      if ((bVar2 & 0x20) != 0) {
        *(undefined4 *)*piVar1 = 8;
        param_1[6] = (int)s_invalid_reserved_bit_005298a8;
        *(undefined4 *)(*piVar1 + 4) = 5;
        goto LAB_0046a74e;
      }
      puVar3 = (undefined4 *)*piVar1;
      if (((uint)bVar2 + puVar3[1] * 0x100) % 0x1f != 0) {
        *puVar3 = 8;
        param_1[6] = (int)s_incorrect_header_check_00529890;
        *(undefined4 *)(*piVar1 + 4) = 5;
        goto LAB_0046a74e;
      }
      *puVar3 = 2;
    case 2:
      iVar4 = FUN_00468f7b(*(uint **)(*piVar1 + 0x14),param_1,iVar4);
      if (iVar4 == -3) {
        *(undefined4 *)*piVar1 = 8;
        *(undefined4 *)(*piVar1 + 4) = 0;
        iVar4 = -3;
      }
      else {
        if (iVar4 != 1) {
          return iVar4;
        }
        iVar4 = 0;
        FUN_00468ea3(*(int **)(*piVar1 + 0x14),(int)param_1,(int *)(*piVar1 + 4));
        puVar3 = (undefined4 *)*piVar1;
        if (puVar3[3] == 0) {
          *puVar3 = 3;
switchD_0046a75b_caseD_3:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(uint *)(*piVar1 + 8) = (uint)bVar2 << 0x18;
          *(undefined4 *)*piVar1 = 4;
switchD_0046a75b_caseD_4:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + (uint)bVar2 * 0x10000;
          *(undefined4 *)*piVar1 = 5;
switchD_0046a75b_caseD_5:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + (uint)bVar2 * 0x100;
          *(undefined4 *)*piVar1 = 6;
switchD_0046a75b_caseD_6:
          if (param_1[1] == 0) {
            return iVar4;
          }
          iVar4 = 0;
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + (uint)bVar2;
          puVar3 = (undefined4 *)*piVar1;
          if (puVar3[1] == puVar3[2]) {
            *(undefined4 *)*piVar1 = 7;
            goto switchD_0046a75b_caseD_7;
          }
          *puVar3 = 8;
          param_1[6] = (int)s_incorrect_data_check_00529878;
          *(undefined4 *)(*piVar1 + 4) = 5;
        }
        else {
          *puVar3 = 7;
        }
      }
      goto LAB_0046a74e;
    case 3:
      goto switchD_0046a75b_caseD_3;
    case 4:
      goto switchD_0046a75b_caseD_4;
    case 5:
      goto switchD_0046a75b_caseD_5;
    case 6:
      goto switchD_0046a75b_caseD_6;
    case 7:
switchD_0046a75b_caseD_7:
      iVar4 = 1;
      break;
    case 8:
      return -3;
    default:
      goto switchD_0046a75b_default;
    }
  }
  return iVar4;
}


