
/* ==== FUN_0043a688 @ 0043a688 ==== 
 * signature: undefined __stdcall FUN_0043a688(char * param_1, char * param_2, short param_3, undefined4 * param_4, int * param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 0043a688-0043a801
 */

void FUN_0043a688(char *param_1,char *param_2,short param_3,undefined4 *param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (param_3 == 0) {
    *param_5 = (int)(param_1 + 4);
    *param_7 = *(undefined4 *)param_1;
    *param_4 = *(undefined4 *)(param_2 + 4);
    *param_6 = *(undefined4 *)param_2;
    return;
  }
  if (param_3 == 1) {
    *param_4 = *(undefined4 *)param_2;
    *param_5 = (int)param_1;
    if ((param_2[6] != -10) || (uVar1 = DAT_00532d7e, *(short *)(param_2 + 4) != 0)) {
      uVar1 = FUN_00416997(*(undefined2 *)(param_2 + 4),(short)param_2[6]);
    }
    *param_6 = uVar1;
    if ((param_1[6] == -10) && (*(short *)(param_1 + 4) == 0)) {
      *param_7 = DAT_00532d7e;
      return;
    }
    uVar1 = FUN_00416997(*(undefined2 *)(param_1 + 4),(short)param_1[6]);
    *param_7 = uVar1;
    return;
  }
  if (param_3 == 2) {
    *param_4 = *(undefined4 *)(param_2 + 4);
    pcVar2 = param_1 + 4;
  }
  else {
    if (param_3 < 3) {
LAB_0043a6c5:
      *param_4 = *(undefined4 *)(param_2 + 8);
      *param_5 = (int)(param_1 + 8);
      if (*param_2 == '\0') {
        *param_6 = DAT_00532d7e;
      }
      if (*param_2 == '\0') {
        pcVar2 = (char *)&DAT_00532d7e;
      }
      else {
        pcVar2 = param_2 + 4;
      }
      *param_6 = *(undefined4 *)pcVar2;
      if (*param_1 == '\0') {
        pcVar2 = (char *)&DAT_00532d7e;
      }
      else {
        pcVar2 = param_1 + 4;
      }
      *param_7 = *(undefined4 *)pcVar2;
      return;
    }
    if (param_3 < 5) {
      *param_4 = *(undefined4 *)(param_2 + 4);
      pcVar2 = param_1 + 4;
    }
    else {
      if (param_3 != 5) goto LAB_0043a6c5;
      *param_4 = *(undefined4 *)(param_2 + 0x10);
      pcVar2 = param_1 + 0x10;
    }
  }
  *param_5 = (int)pcVar2;
  *param_6 = *(undefined4 *)param_2;
  *param_7 = *(undefined4 *)param_1;
  return;
}


