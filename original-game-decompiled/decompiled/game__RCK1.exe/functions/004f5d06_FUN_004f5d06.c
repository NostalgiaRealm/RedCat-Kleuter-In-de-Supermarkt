
/* ==== FUN_004f5d06 @ 004f5d06 ==== 
 * signature: undefined4 __stdcall FUN_004f5d06(int param_1, short param_2, undefined4 param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, int * param_7)
 * body: 004f5d06-004f5e4e
 */

uint FUN_004f5d06(int param_1,short param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,int *param_7)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined3 uVar5;
  char cVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  short sVar7;
  undefined4 *puVar8;
  uint uVar9;
  short sStack_a;
  char local_5;
  
  local_5 = '\0';
  puVar8 = (undefined4 *)0x0;
  uVar9 = 0;
  if (1 < (int)param_4) {
    puVar8 = param_5 + 2;
    uVar9 = param_4 - 1;
  }
  if (0 < param_2) {
    pcVar1 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
    piVar2 = *(int **)(param_2 * 0x14 + 0x552e + param_1);
    uVar5 = 0;
    if (piVar2 != (int *)0x0) {
      local_5 = FUN_004f5c2f(piVar2,param_2,param_3,param_4,param_5,param_6,param_7);
      uVar5 = extraout_var;
    }
    if (local_5 != '\0') {
      return CONCAT31(uVar5,1);
    }
    if (*pcVar1 == '\x10') {
      uVar3 = *(undefined4 *)(pcVar1 + 4);
      sStack_a = (short)((uint)uVar3 >> 0x10);
      if ((sStack_a != 0) &&
         (cVar6 = FUN_004f5a1f(uVar3,param_3,uVar9,puVar8,param_6,param_7), cVar6 != '\0')) {
        return CONCAT31(extraout_var_00,1);
      }
    }
  }
  if (*(int **)(param_1 + 0x552e) != (int *)0x0) {
    local_5 = FUN_004f5c2f(*(int **)(param_1 + 0x552e),0,param_3,param_4,param_5,param_6,param_7);
    param_1 = CONCAT31(extraout_var_01,local_5);
  }
  if (local_5 == '\0') {
    sVar7 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
      do {
        iVar4 = *(int *)(*(short *)(sVar7 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x144 +
                        *DAT_0052b1c0);
        if ((iVar4 != 0) &&
           (cVar6 = FUN_004915e2(DAT_0052f74a,iVar4,(ushort)param_3,uVar9,puVar8,param_6,param_7),
           cVar6 != '\0')) {
          return CONCAT31(extraout_var_02,1);
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
    uVar9 = (uint)DAT_0052e5d8 & 0xffffff00;
  }
  else {
    uVar9 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return uVar9;
}


