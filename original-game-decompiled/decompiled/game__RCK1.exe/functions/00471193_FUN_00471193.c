
/* ==== FUN_00471193 @ 00471193 ==== 
 * signature: undefined __stdcall FUN_00471193(undefined4 * param_1, int param_2, int * param_3, int * param_4, char param_5)
 * body: 00471193-00471242
 */

void FUN_00471193(undefined4 *param_1,int param_2,int *param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  size_t _Size;
  
  iVar1 = param_2 - *param_4;
  iVar2 = *param_3 - *param_4;
  _Size = iVar2 - iVar1;
  if ((uint *)*param_1 == (uint *)0x0) {
    puVar3 = (undefined4 *)FUN_0050471d((int)param_5 + _Size,1);
    *param_1 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    FID_conflict__memcpy((void *)*puVar3,(void *)(*param_4 + iVar1),_Size);
  }
  else {
    iVar4 = FUN_0050506e((uint *)*param_1);
    puVar5 = FUN_0050503c((uint *)*param_1,param_5 + iVar4 + _Size);
    if (puVar5 == (uint *)0x0) {
      return;
    }
    FID_conflict__memcpy((void *)(*(int *)*param_1 + iVar4),(void *)(*param_4 + iVar1),_Size);
    _Size = _Size + iVar4;
  }
  *param_3 = *param_4 + iVar2;
  if (param_5 != '\0') {
    *(undefined1 *)(*(int *)*param_1 + _Size) = 0;
  }
  return;
}


