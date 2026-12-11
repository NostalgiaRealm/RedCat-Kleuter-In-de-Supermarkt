
/* ==== FUN_00444479 @ 00444479 ==== 
 * signature: undefined __stdcall FUN_00444479(int * param_1, char param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 00444479-0044451c
 */

void FUN_00444479(int *param_1,char param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int *)(*param_1 + 0x36) != 0) {
    iVar1 = FUN_00505b33();
    if (iVar1 == 0) {
      *param_5 = 0;
    }
    else {
      if (param_4 == 9) {
        uVar2 = FUN_00443112(iVar1);
        *param_5 = uVar2;
      }
      else if (param_4 == 10) {
        if (param_2 == '\0') {
          uVar2 = FUN_00505be9();
          *param_5 = uVar2;
        }
        else {
          FUN_00505b5a();
        }
      }
      else if (param_4 == 0xf) {
        piVar3 = FUN_00444366(iVar1);
        *param_5 = piVar3;
      }
      else if (param_4 == 0x10) {
        *param_5 = 0;
      }
      if (param_2 != '\0') {
        *param_5 = 0;
      }
    }
  }
  return;
}


