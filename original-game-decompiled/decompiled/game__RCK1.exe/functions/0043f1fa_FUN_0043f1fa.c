
/* ==== FUN_0043f1fa @ 0043f1fa ==== 
 * signature: uint __stdcall FUN_0043f1fa(ushort * param_1, int param_2, uint * param_3)
 * body: 0043f1fa-0043f2c5
 */

uint FUN_0043f1fa(ushort *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uStack_8;
  
  uVar2 = 0;
  uStack_8 = 0;
  if (param_1[1] != 0) {
    (*DAT_00533abc)(*DAT_00533aa0,*param_1,&uStack_8);
    uStack_8 = 0;
    lVar4 = __ftol();
    uStack_8 = (uint)lVar4;
    if (((*(uint *)(param_2 + 8) < uStack_8) && (*(int *)(param_1 + 0x6d) == 0)) &&
       (iVar1 = FUN_0043efda(*param_1), iVar1 != 0)) {
      iVar1 = *(int *)(param_2 + 8);
      uVar3 = *(int *)(param_2 + 0xc) - iVar1;
      uVar2 = (uStack_8 - iVar1) / uVar3;
      uStack_8 = iVar1 + (uStack_8 - iVar1) % uVar3;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x6d);
      uStack_8 = uStack_8 + (*(int *)(param_2 + 8) - *(int *)(param_2 + 0xc)) * uVar2;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar2;
  }
  return uStack_8;
}


