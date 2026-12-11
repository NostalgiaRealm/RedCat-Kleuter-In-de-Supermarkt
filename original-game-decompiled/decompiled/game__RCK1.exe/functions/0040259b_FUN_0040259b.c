
/* ==== FUN_0040259b @ 0040259b ==== 
 * signature: undefined __stdcall FUN_0040259b(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 param_5, undefined1 * param_6)
 * body: 0040259b-00402651
 */

void FUN_0040259b(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined1 *param_6)

{
  short sVar1;
  short extraout_var;
  int iVar2;
  int *piVar3;
  
  *param_4 = 0;
  *param_6 = 0;
  if ((*(short *)(param_1 + 0x1c) < 0) && (*(byte *)(param_1 + 0x33) != 1)) {
    if (*(byte *)(param_1 + 0x33) < 0x10) {
      sVar1 = FUN_00417a54(DAT_0052e5d8,param_2);
      if ((sVar1 == DAT_00532ae2) &&
         (FUN_00417a54(DAT_0052e5d8,param_2), extraout_var == DAT_00532ae4)) {
        return;
      }
      *param_3 = *(undefined4 *)(**(int **)(param_1 + 0x18) + 0x2a);
      iVar2 = FUN_00417a54(DAT_0052e5d8,param_2);
      piVar3 = FUN_004b96f7(iVar2,(ushort)*(byte *)(param_1 + 0x33));
      *param_4 = piVar3;
      if (piVar3 != (int *)0x0) {
        *(int **)(**(int **)(param_1 + 0x18) + 0x2a) = piVar3;
      }
    }
    else if (*(short *)(*DAT_00532a84 + 4) != 2) {
      *param_6 = 1;
    }
  }
  return;
}


