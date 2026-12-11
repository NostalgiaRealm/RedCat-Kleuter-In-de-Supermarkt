
/* ==== FUN_00479a0e @ 00479a0e ==== 
 * signature: undefined __stdcall FUN_00479a0e(int * param_1, short param_2, short * param_3)
 * body: 00479a0e-00479aba
 */

void FUN_00479a0e(int *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short local_10 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 3) {
    uVar1 = FUN_00483f83(2,8,(int *)local_10);
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_00479961(local_10[0],param_2,param_3);
      if (-1 < iVar2) {
        iVar3 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
        local_c = *(int *)(iVar3 + 0x10);
        local_8 = *(undefined4 *)(iVar3 + 0x14);
        FUN_0048353d(&local_c);
        iVar3 = *param_1 + iVar2 * 8;
        FUN_004834fe(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18));
        iVar2 = *param_1 + iVar2 * 8;
        *(int *)(iVar2 + 0x14) = local_c;
        *(undefined4 *)(iVar2 + 0x18) = local_8;
        FUN_00483ed6(4,0);
      }
    }
  }
  else {
    FUN_004825fe(0x17);
  }
  return;
}


