
/* ==== FUN_00436669 @ 00436669 ==== 
 * signature: undefined4 * __stdcall FUN_00436669(undefined4 * param_1, short param_2)
 * body: 00436669-004366c5
 */

undefined4 * FUN_00436669(undefined4 *param_1,short param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = **(int **)(**(int **)(*DAT_00532ad6 + 0x16) + 0x2a);
  if (param_2 < *(short *)(iVar2 + 6)) {
    if (param_2 < 1) {
      puVar3 = &DAT_00532aee;
    }
    else {
      puVar3 = (undefined4 *)(iVar2 + 10 + param_2 * 8);
    }
  }
  else {
    puVar3 = &DAT_00532af4;
  }
  uVar1 = *(undefined2 *)(puVar3 + 1);
  *param_1 = *puVar3;
  *(undefined2 *)(param_1 + 1) = uVar1;
  return param_1;
}


