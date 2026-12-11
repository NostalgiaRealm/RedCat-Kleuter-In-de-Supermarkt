
/* ==== FUN_0045e73f @ 0045e73f ==== 
 * signature: undefined4 * __stdcall FUN_0045e73f(int * param_1, int * param_2, undefined4 * param_3, int * param_4, int param_5)
 * body: 0045e73f-0045e7eb
 */

undefined4 * FUN_0045e73f(int *param_1,int *param_2,undefined4 *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      iVar2 = *param_1;
      puVar3 = *(undefined4 **)(iVar2 + 0x1c + iVar7);
      if (puVar3 != (undefined4 *)0x0) {
        puVar5 = puVar3;
        if (*(char *)(iVar2 + 0x18) != '\0') {
          puVar5 = (undefined4 *)*puVar3;
        }
        if (((puVar5 != (undefined4 *)0x0) && (puVar5 != param_3)) &&
           (*(short *)(iVar2 + 0x1a + iVar7) == param_5)) {
          iVar6 = *(short *)(*(int *)*puVar5 + 0x20) * 0x168 + *DAT_0052b1c0;
          iVar2 = *(int *)(iVar6 + -0x148);
          if ((iVar2 != 0) &&
             (uVar4 = FUN_004bafce((int *)(iVar6 + -0x13a),param_2), (char)uVar4 != '\0')) {
            if (param_4 == (int *)0x0) {
              return puVar3;
            }
            *param_4 = iVar2;
            return puVar3;
          }
        }
      }
      iVar7 = iVar7 + 6;
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  return (undefined4 *)0x0;
}


