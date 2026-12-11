
/* ==== FUN_00430203 @ 00430203 ==== 
 * signature: undefined __stdcall FUN_00430203(int param_1, short param_2, ushort * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00430203-00430280
 */

void FUN_00430203(int param_1,short param_2,ushort *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_3 = 0;
  *param_4 = 0;
  *(undefined2 *)(param_5 + 1) = 0;
  *(undefined2 *)((int)param_5 + 6) = 0;
  *(undefined2 *)param_5 = 0;
  *(undefined2 *)((int)param_5 + 2) = 0;
  if ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x80) == 0) {
    iVar2 = FUN_0042b99c(param_1,param_2,param_5);
    if (iVar2 != 0) {
      *param_3 = 4;
      *param_4 = 0;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0042f476(param_1);
    if (puVar3 != (undefined4 *)0x0) {
      *param_3 = (ushort)*(byte *)(puVar3 + 3);
      *param_4 = *puVar3;
      uVar1 = puVar3[2];
      *param_5 = puVar3[1];
      param_5[1] = uVar1;
    }
  }
  return;
}


