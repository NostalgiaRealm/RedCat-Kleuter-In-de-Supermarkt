
/* ==== FUN_0045faac @ 0045faac ==== 
 * signature: undefined __stdcall FUN_0045faac(undefined4 * param_1)
 * body: 0045faac-0045fb81
 */

void FUN_0045faac(undefined4 *param_1)

{
  short sVar1;
  
  FUN_0045e2e1(param_1,0x44524346,0x400);
  FUN_0045e2e1(param_1,0x46586d70,0x400);
  FUN_0045e2e1(param_1,0x5854526c,0x400);
  FUN_0045e2e1(param_1,0x4d43734c,0x400);
  FUN_0045e2e1(param_1,0x536f7264,0x400);
  FUN_0045e2e1(param_1,0x56574649,0x400);
  FUN_0045e2e1(param_1,0x56575343,0x400);
  FUN_0045e2e1(param_1,0x5657544c,0x400);
  FUN_0045e2e1(param_1,0x56574c42,0x400);
  sVar1 = 1;
  FUN_0045e2e1(param_1,0x56577463,0x400);
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      if (*(char *)(sVar1 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) != '\0') {
        FUN_0045e2e1(param_1,0x53435246,sVar1 + 0x400);
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return;
}


