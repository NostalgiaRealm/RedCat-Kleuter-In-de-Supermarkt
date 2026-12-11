
/* ==== FUN_0051d2fa @ 0051d2fa ==== 
 * signature: undefined __stdcall FUN_0051d2fa(int * param_1, int param_2)
 * body: 0051d2fa-0051d34b
 */

void FUN_0051d2fa(int *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  if (param_2 == 0) {
    FUN_0051db16((int)param_1);
    if ((*param_1 != 0) && (*(int *)((int)param_1 + 0x16) != 0)) {
      uVar1 = 0;
      if (*(ushort *)((int)param_1 + 0x97a) != 0) {
        do {
          FUN_0051d4e7(param_1,uVar1);
          uVar2 = uVar1 + 1;
          FUN_0051d485((int)param_1,uVar1);
          uVar1 = uVar2;
        } while (uVar2 < *(ushort *)((int)param_1 + 0x97a));
      }
      FUN_00520746((int)param_1);
    }
  }
  *param_1 = param_2;
  return;
}


