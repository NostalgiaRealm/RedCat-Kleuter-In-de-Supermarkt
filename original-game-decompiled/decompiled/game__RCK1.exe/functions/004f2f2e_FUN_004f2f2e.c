
/* ==== FUN_004f2f2e @ 004f2f2e ==== 
 * signature: undefined __stdcall FUN_004f2f2e(int * param_1, int * param_2, int param_3, short param_4, short param_5)
 * body: 004f2f2e-004f2fed
 */

void FUN_004f2f2e(int *param_1,int *param_2,int param_3,short param_4,short param_5)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int *piVar4;
  int *piVar5;
  undefined2 local_28 [6];
  int local_1c [5];
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  _memset(local_1c,0,0x14);
  local_1c[0] = -1;
  if (((param_2 != (int *)0x0) && (param_3 != 0)) &&
     (psVar1 = (short *)**(undefined4 **)(**(int **)(*param_2 + 0x10) + 4), 0 < *psVar1)) {
    piVar2 = (int *)(psVar1 + 1);
    piVar4 = local_1c;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  if (local_1c[0] == -1) {
    FUN_004f3d56(param_5,local_28,&sStack_6,&local_8,param_1);
    FUN_004f2c5f(local_1c,local_28,0,sStack_6,local_8);
  }
  piVar2 = (int *)FUN_004a8c73(param_4 * 0x14 + 2);
  if (piVar2 != (int *)0x0) {
    *(short *)*piVar2 = param_4;
    piVar2 = (int *)(*piVar2 + 2);
    if (0 < param_4) {
      do {
        piVar4 = local_1c;
        piVar5 = piVar2;
        for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        param_4 = param_4 + -1;
        piVar2 = piVar2 + 5;
      } while (param_4 != 0);
    }
  }
  return;
}


