
/* ==== FUN_00475ae7 @ 00475ae7 ==== 
 * signature: undefined __stdcall FUN_00475ae7(int param_1, int * param_2, int * param_3, int * param_4, int param_5, int * param_6)
 * body: 00475ae7-00475c05
 */

void FUN_00475ae7(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int *param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int local_c;
  byte local_7;
  byte local_6;
  char local_5;
  
  if (*param_2 < 1) {
    return;
  }
  iVar5 = *param_3;
  iVar2 = *param_4;
  if (param_1 == 1) {
    local_7 = 0;
    local_6 = 0x20;
    local_5 = '\x01';
  }
  else {
    if (param_1 == 2) {
      local_6 = DAT_00535ddc;
    }
    else {
      if (param_1 != 3) goto LAB_00475b41;
      local_6 = 0xd;
    }
    local_5 = '\0';
    local_7 = local_6;
  }
LAB_00475b41:
  pbVar3 = (byte *)(param_5 + iVar5);
  if (local_5 != '\0') {
    for (; (iVar5 < iVar2 && (*pbVar3 < 0x21)); pbVar3 = pbVar3 + 1) {
      iVar5 = iVar5 + 1;
    }
  }
  iVar4 = 1;
  param_2[2] = 1;
  do {
    if (*param_2 <= iVar4) {
      local_c = iVar5;
      if (param_2[1] < 1) {
        param_2[1] = *param_2;
      }
joined_r0x00475ba8:
      do {
        for (; (local_c < iVar2 && ((*pbVar3 < local_7 || (local_6 < *pbVar3))));
            pbVar3 = pbVar3 + 1) {
          local_c = local_c + 1;
        }
        do {
          iVar4 = iVar4 + 1;
          if ((param_2[1] < iVar4) || (iVar2 <= local_c)) {
            *param_3 = iVar5;
            *param_6 = *param_4;
            *param_4 = local_c;
            return;
          }
          pbVar3 = pbVar3 + 1;
          local_c = local_c + 1;
          if (local_5 == '\0') goto joined_r0x00475ba8;
        } while (iVar2 <= local_c);
        do {
          if (0x20 < *pbVar3) break;
          pbVar3 = pbVar3 + 1;
          local_c = local_c + 1;
        } while (local_c < iVar2);
      } while( true );
    }
    do {
      if (iVar2 <= iVar5) goto LAB_00475b94;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      iVar5 = iVar5 + 1;
    } while ((bVar1 < local_7) || (local_6 < bVar1));
    param_2[2] = iVar4 + 1;
    if (local_5 != '\0') {
      for (; (iVar5 < iVar2 && (*pbVar3 < 0x21)); pbVar3 = pbVar3 + 1) {
        iVar5 = iVar5 + 1;
      }
    }
LAB_00475b94:
    iVar4 = iVar4 + 1;
  } while( true );
}


