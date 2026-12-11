
/* ==== FUN_0046159b @ 0046159b ==== 
 * signature: undefined __stdcall FUN_0046159b(short * param_1, short param_2, uint param_3)
 * body: 0046159b-00461674
 */

void FUN_0046159b(short *param_1,short param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int local_c;
  char local_5;
  
  *param_1 = param_2;
  local_c = 0;
  local_5 = '\0';
  *(char *)(param_1 + 9) = (char)param_3;
  *(char *)((int)param_1 + 0x13) = (char)((param_3 & 2) >> 1);
  param_1[5] = 0x400;
  param_1[6] = 0;
  if (param_3 == 0) {
    iVar2 = param_2 * 0x18 + *(int *)*DAT_0052e5d8;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)(iVar2 + 4);
    }
    FUN_00461547((int)param_1,param_2,&local_c,&local_5);
  }
  else {
    sVar3 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
      do {
        if ((*(char *)(sVar3 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) == '\0') ||
           (*(char *)((int)param_1 + 0x13) != '\0')) {
          FUN_00461547((int)param_1,sVar3,&local_c,&local_5);
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
  }
  *(int *)(param_1 + 7) = local_c;
  if (local_5 == '\0') {
    uVar1 = FUN_00416997(0,1);
    *(undefined4 *)(param_1 + 1) = uVar1;
    uVar1 = FUN_00416997(0,0);
    *(undefined4 *)(param_1 + 3) = uVar1;
  }
  return;
}


