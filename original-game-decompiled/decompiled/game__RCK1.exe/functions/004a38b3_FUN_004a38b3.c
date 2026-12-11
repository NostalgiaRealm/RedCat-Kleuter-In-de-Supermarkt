
/* ==== FUN_004a38b3 @ 004a38b3 ==== 
 * signature: undefined __stdcall FUN_004a38b3(int param_1, int * param_2, char param_3)
 * body: 004a38b3-004a39b0
 */

void FUN_004a38b3(int param_1,int *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined2 local_6;
  
  cVar4 = FUN_004a3128(param_1,(int)param_2);
  if (cVar4 != '\0') {
    uVar5 = FUN_0042a43f();
    FUN_004a3191(param_1,param_2);
    local_c = 0;
    local_6 = 1;
    piVar1 = *(int **)(param_1 + 4);
    DAT_0052aa38 = 1;
    iVar2 = *param_2;
    if (0 < *(short *)(*piVar1 + 0x4e)) {
      do {
        piVar3 = *(int **)(*piVar1 + 0x32 + local_6 * 4);
        if (piVar3 != (int *)0x0) {
          FUN_0042a447(piVar3);
          if (local_c == 0) {
            local_c = *(int *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a);
          }
          FUN_004a2d10(0,*(short *)(iVar2 + 6),(short *)(iVar2 + 8),*(undefined4 *)(param_1 + 8));
          FUN_004a3797(local_c,param_1);
          if (param_3 != '\0') {
            if (*(char *)(*piVar1 + 0x19) != '\0') {
              FUN_00465e85(*(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a));
              FUN_00465e95();
            }
            FUN_004a2f6a((int *)0x0,(int *)0x0);
          }
        }
        local_6 = local_6 + 1;
      } while (local_6 <= *(short *)(*piVar1 + 0x4e));
    }
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 0xd) = 1;
    FUN_0042a447(uVar5);
  }
  return;
}


