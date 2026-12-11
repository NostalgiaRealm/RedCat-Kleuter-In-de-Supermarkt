
/* ==== FUN_00495f95 @ 00495f95 ==== 
 * signature: undefined __stdcall FUN_00495f95(short * param_1, uint param_2, uint param_3)
 * body: 00495f95-004960db
 */

void FUN_00495f95(short *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined *local_c;
  short local_8;
  char local_5;
  
  local_8 = FUN_00495f49(*(undefined4 *)param_1);
  if (local_8 < 1) {
    return;
  }
  iVar2 = FUN_00417827(*(undefined4 *)param_1);
  piVar1 = *(int **)(iVar2 + 0x10);
  if (((*(short *)(DAT_0052f752 + 0x5f0e) == *param_1) &&
      (param_1[1] == *(short *)(DAT_0052f752 + 0x5f10))) &&
     (*(char *)(DAT_0052f752 + 0x5f12) != '\0')) {
    local_5 = '\0';
  }
  else {
    local_5 = '\x01';
  }
  if (local_5 == '\0') goto LAB_004960a6;
  if (param_3 == param_2) {
    FUN_0043549d(*(undefined4 *)param_1);
    return;
  }
  if (local_5 == '\0') goto LAB_004960a6;
  FUN_0043549d(*(undefined4 *)param_1);
  if (*(char *)(iVar2 + 0xe) == '\x03') {
    iVar3 = 7;
LAB_0049605d:
    FUN_004fb3f3(*(undefined4 *)param_1,iVar3,(undefined4 *)(DAT_0052f752 + local_8 * 8 + 0x1b48));
  }
  else if (*(char *)(iVar2 + 0xe) == '\a') {
    iVar3 = 8;
    goto LAB_0049605d;
  }
  FUN_004dda4b(&local_c);
  FUN_004e006e(DAT_00532b4e);
  if (DAT_0052f73b != '\0') {
    FUN_004df79e((uint *)(iVar2 + 0x1e));
  }
  FUN_00436c38(piVar1);
  if (DAT_0052f73b != '\0') {
    FUN_00435a1b();
  }
  FUN_004e006e(local_c);
LAB_004960a6:
  FUN_00436cc6(param_2,param_3,piVar1);
  if (local_5 != '\0') {
    *(undefined2 *)(*piVar1 + 0x24) = 0;
    *(undefined2 *)(*piVar1 + 0x38) = 0;
    FUN_00436c74(piVar1);
    FUN_00436cc6(0,0,piVar1);
  }
  return;
}


