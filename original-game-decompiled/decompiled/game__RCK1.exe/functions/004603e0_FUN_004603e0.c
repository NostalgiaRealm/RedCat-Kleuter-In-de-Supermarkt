
/* ==== FUN_004603e0 @ 004603e0 ==== 
 * signature: undefined __stdcall FUN_004603e0(undefined4 param_1, int param_2, char param_3, char param_4)
 * body: 004603e0-0046042e
 */

void FUN_004603e0(undefined4 param_1,int param_2,char param_3,char param_4)

{
  if (param_4 != '\0') {
    DAT_00533698 = 1;
  }
  if ((param_3 == '\0') || (*(int **)(DAT_0052e5d8 + 0x10) == (int *)0x0)) {
    FUN_0046019a('\0',param_1,param_2);
  }
  else {
    FUN_004602ee(param_1,*(int **)(DAT_0052e5d8 + 0x10));
  }
  if (param_4 != '\0') {
    DAT_00533698 = 0;
  }
  return;
}


