
/* ==== FUN_0046132d @ 0046132d ==== 
 * signature: undefined __stdcall FUN_0046132d(undefined4 * param_1, short * param_2, char param_3, char param_4, int param_5, char param_6)
 * body: 0046132d-004614c3
 */

void FUN_0046132d(undefined4 *param_1,short *param_2,char param_3,char param_4,int param_5,
                 char param_6)

{
  int iVar1;
  short sVar2;
  short local_18 [5];
  undefined4 local_e;
  
  DAT_0052f748 = FUN_0045e1da(param_1);
  if (DAT_0052f748 == 0) {
    if (param_6 == '\0') {
      FUN_004607c8(param_1,param_2,param_3,'\0','\0');
      if (DAT_0052f748 == 0) {
        FUN_004612b3(param_1,param_2,param_3,param_5);
      }
    }
    else {
      sVar2 = 1;
      FUN_004607c8(param_1,param_2,param_3,param_4,'\x01');
      if (((DAT_0052f748 == 0) && (FUN_00461058(param_1), DAT_0052f748 == 0)) &&
         (FUN_00461015(param_1), DAT_0052f748 == 0)) {
        DAT_005352d4 = *(char *)((int)param_2 + 0x13) == '\0';
        FUN_00460f08(param_1,*(char *)((int)param_2 + 0x13) == '\0');
        if (DAT_0052f748 == 0) {
          if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
            do {
              if ((*(char *)(*(int *)*DAT_0052e5d8 + 0x10 + sVar2 * 0x18) == '\0') ||
                 (*(char *)((int)param_2 + 0x13) != '\0')) {
                FUN_0046159b(local_18,sVar2,0);
                iVar1 = *(int *)*DAT_0052e5d8 + sVar2 * 0x18;
                if (*(char *)(iVar1 + 0x10) != '\0') {
                  local_e = *(undefined4 *)(iVar1 + 4);
                }
                FUN_004612b3(param_1,local_18,param_3,param_5);
                if (DAT_0052f748 != 0) {
                  return;
                }
              }
              sVar2 = sVar2 + 1;
            } while (sVar2 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
          }
          FUN_00461221(param_1);
          if (((DAT_0052f748 == 0) && (FUN_00460e79(param_1), DAT_0052f748 == 0)) &&
             ((FUN_00460f4e(param_1), DAT_0052f748 == 0 &&
              (FUN_00461086(param_1), DAT_0052f748 == 0)))) {
            FUN_00460ed0(param_1);
          }
        }
      }
    }
  }
  return;
}


