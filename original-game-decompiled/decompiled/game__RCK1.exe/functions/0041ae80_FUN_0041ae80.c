
/* ==== FUN_0041ae80 @ 0041ae80 ==== 
 * signature: undefined __stdcall FUN_0041ae80(int * param_1)
 * body: 0041ae80-0041aee0
 */

void FUN_0041ae80(int *param_1)

{
  int iVar1;
  uint *puVar2;
  size_t _Size;
  
  FUN_00418879(param_1);
  iVar1 = *param_1;
  FUN_00407bbd(param_1[1],'\x01');
  FUN_0041e99d(*(int **)(iVar1 + 0x10));
  *(undefined1 *)(iVar1 + 0xe) = 7;
  puVar2 = *(uint **)((int)param_1 + 10);
  _Size = FUN_00504d10((int)puVar2);
  if (0x1e < (int)_Size) {
    _Size = 0x1e;
  }
  FID_conflict__memcpy((void *)(iVar1 + 0x18),(void *)*puVar2,_Size);
  FUN_00504cea(puVar2);
  FUN_004fb79e(param_1[1],'\x01');
  return;
}


