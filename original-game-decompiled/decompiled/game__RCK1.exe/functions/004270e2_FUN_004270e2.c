
/* ==== FUN_004270e2 @ 004270e2 ==== 
 * signature: short __stdcall FUN_004270e2(int param_1, void * param_2, size_t * param_3, char param_4)
 * body: 004270e2-00427242
 */

short FUN_004270e2(int param_1,void *param_2,size_t *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  short local_6;
  
  local_6 = 0;
  iVar1 = *(int *)(param_1 + 0xe);
  if ((param_1 != 0) &&
     ((*(int *)(param_1 + 8) == 0x4647444d || (*(int *)(param_1 + 8) == 0x46474443)))) {
    return 0xcb;
  }
  FUN_00426567(param_1);
  iVar2 = *(int *)(param_1 + 0x4a);
  iVar3 = *(int *)(param_1 + 0x4e);
  iVar6 = FUN_0042645d(param_1,iVar2);
  iVar4 = *(int *)(iVar6 + 8);
  if (iVar4 == -1) {
    if (param_4 == '\0') {
      local_6 = 0xce;
    }
    else {
      *param_3 = 0;
    }
  }
  else {
    puVar5 = *(uint **)(iVar6 + 0x10);
    if (*(uint *)(iVar6 + 4) < *param_3 + iVar3) {
      if (param_4 == '\0') {
        local_6 = 0xce;
        goto LAB_00427217;
      }
      *param_3 = *(uint *)(iVar6 + 4) - iVar3;
    }
    if (0 < (int)*param_3) {
      if (puVar5 == (uint *)0x0) {
        uVar7 = FUN_004e07f7(iVar1,iVar4 + iVar3 + 8);
        local_6 = (short)uVar7;
        if (local_6 != 0) goto LAB_00427217;
        uVar7 = FUN_004e07a1(iVar1,param_2,*param_3);
        local_6 = (short)uVar7;
        if (local_6 != 0) goto LAB_00427217;
      }
      else {
        if (((*(byte *)(iVar6 + 0xc) & 0x20) != 0) && (DAT_0052e274 < *param_3 + iVar3)) {
          local_6 = FUN_004279a5(param_1,iVar2,iVar6,'\x01');
        }
        uVar7 = FUN_005050ac(puVar5);
        FID_conflict__memcpy(param_2,(void *)(uVar7 + iVar3),*param_3);
        FUN_005050d2(puVar5);
      }
      *(int *)(param_1 + 0x4e) = *(int *)(param_1 + 0x4e) + *param_3;
      FUN_004276d5(param_1,*param_3);
    }
  }
LAB_00427217:
  if (local_6 != 0) {
    *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  }
  *(short *)(param_1 + 0x80) = local_6;
  FUN_0042658d(param_1);
  return local_6;
}


