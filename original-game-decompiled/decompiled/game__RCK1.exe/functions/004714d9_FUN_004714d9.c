
/* ==== FUN_004714d9 @ 004714d9 ==== 
 * signature: undefined __stdcall FUN_004714d9(int param_1, undefined4 * param_2)
 * body: 004714d9-004715c8
 */

void FUN_004714d9(int param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int local_10;
  int local_c;
  short local_6;
  
  local_c = FUN_0050471d(0,1);
  bVar1 = false;
  iVar3 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8);
  do {
    while( true ) {
      uVar2 = FUN_00471243(param_1,&local_6);
      if ((char)uVar2 == '\0') goto LAB_00471586;
      if (local_6 == 0x22) {
        bVar1 = true;
        local_10 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8) + -1;
        FUN_00471193(&local_c,iVar3,&local_10,*(int **)(param_1 + 4),'\x01');
        goto LAB_00471586;
      }
      if ((local_6 != DAT_005355e4) || (uVar2 = FUN_00471298(param_1,0xd), (char)uVar2 == '\0'))
      break;
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
      local_10 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8) + -2;
      FUN_00471193(&local_c,iVar3,&local_10,*(int **)(param_1 + 4),'\0');
      iVar3 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8);
    }
  } while ((DAT_00535cf9 != '\0') || (local_6 != 0xd));
LAB_00471586:
  if (!bVar1) {
    FUN_00471cad(0x1e);
    FUN_0050473d(&local_c);
  }
  if (local_c == 0) {
    param_2[1] = 0;
    *param_2 = 2;
  }
  else {
    *param_2 = 1;
    param_2[1] = local_c;
  }
  return;
}


