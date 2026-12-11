
/* ==== FUN_00491af9 @ 00491af9 ==== 
 * signature: uint __stdcall FUN_00491af9(undefined4 param_1, int * param_2, short param_3)
 * body: 00491af9-00491b78
 */

uint FUN_00491af9(undefined4 param_1,int *param_2,short param_3)

{
  int iVar1;
  ushort uVar2;
  uint in_EAX;
  uint uVar3;
  undefined2 extraout_var;
  undefined2 local_2;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  if (param_3 < 1) {
    uVar3 = (uint)(ushort)-param_3;
  }
  else if (param_3 < 0x1a) {
    iVar1 = *param_2;
    uVar3 = 1 << ((byte)(param_3 + -1) & 0x1f);
    if ((*(uint *)(iVar1 + 0x38) & uVar3) == 0) {
      return uVar3 & 0xffffff00;
    }
    uVar3 = (uint)*(ushort *)((short)(param_3 + -1) * 2 + *(int *)(iVar1 + 0x34) + iVar1);
  }
  else {
    uVar2 = FUN_0048383e(param_2,*(ushort *)(&DAT_0052a630 + param_3 * 2));
    uVar3 = CONCAT22(extraout_var,uVar2);
    if ((short)uVar2 < 0) {
      return uVar3 & 0xffffff00;
    }
  }
  uVar3 = FUN_00490e21((short)DAT_0052a620,param_2,(short)uVar3,&local_2);
  return uVar3;
}


