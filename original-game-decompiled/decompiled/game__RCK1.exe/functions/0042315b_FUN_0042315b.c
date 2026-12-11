
/* ==== FUN_0042315b @ 0042315b ==== 
 * signature: undefined2 __stdcall FUN_0042315b(uint * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0042315b-004231e5
 */

undefined2
FUN_0042315b(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*param_1 + 4);
  if (iVar2 <= *(int *)(*param_1 + 8)) {
    iVar3 = iVar2 >> 1;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    puVar1 = FUN_0050503c(param_1,(iVar3 + iVar2 + 1) * 0x10);
    if (puVar1 == (uint *)0x0) {
      return DAT_0052c568;
    }
    *(int *)(*param_1 + 4) = iVar3 + iVar2;
  }
  iVar3 = *(int *)(*param_1 + 8) - param_2;
  iVar2 = *param_1 + param_2 * 0x10;
  if (0 < iVar3) {
    FID_conflict__memcpy((void *)(iVar2 + 0x20),(undefined4 *)(iVar2 + 0x10),iVar3 * 0x10);
  }
  *(undefined4 *)(iVar2 + 0x14) = param_4;
  *(undefined4 *)(iVar2 + 0x18) = param_5;
  *(undefined4 *)(iVar2 + 0x10) = param_3;
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
  return 0;
}


