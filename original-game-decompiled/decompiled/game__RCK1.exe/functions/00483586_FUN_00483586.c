
/* ==== FUN_00483586 @ 00483586 ==== 
 * signature: undefined __stdcall FUN_00483586(int * param_1)
 * body: 00483586-004835cb
 */

void FUN_00483586(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = **(int **)(*(short *)(*param_1 + 0x14) * 0x16 + 0x1e + *DAT_00535d2a);
  iVar3 = *(short *)(*param_1 + 0x12) * 0xc;
  iVar2 = *(int *)(iVar3 + 100 + iVar1);
  *(undefined4 *)(iVar3 + iVar1 + 100) = 0xffffffff;
  if ((iVar2 != -1) && (*(int *)(iVar1 + 0x18) != 0)) {
    FUN_00425957(*(int *)(iVar1 + 0x18),iVar2);
  }
  return;
}


