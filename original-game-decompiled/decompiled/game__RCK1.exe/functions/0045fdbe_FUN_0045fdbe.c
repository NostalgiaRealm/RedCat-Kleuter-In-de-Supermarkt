
/* ==== FUN_0045fdbe @ 0045fdbe ==== 
 * signature: undefined __stdcall FUN_0045fdbe(undefined4 * param_1, int param_2)
 * body: 0045fdbe-0045fed2
 */

void FUN_0045fdbe(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_2c [6];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10);
  local_8._0_2_ = (short)*(undefined4 *)(param_2 + 2);
  local_8 = CONCAT22(local_8._2_2_ + -1,(short)local_8);
  uVar5 = FUN_004b48e0(local_8);
  local_c._2_2_ = (short)(uVar5 >> 0x10);
  uVar3 = uVar5;
  uVar4 = local_14;
  sVar1 = local_c._2_2_;
  do {
    local_14 = uVar4;
    local_c = uVar3;
    if (sVar1 == 0) {
      return;
    }
    local_8._0_2_ = (short)uVar5;
    if (*(short *)(param_2 + 6) <= (short)local_8) {
      if ((short)local_8 != *(short *)(param_2 + 6)) {
        return;
      }
      local_8._2_2_ = (short)(uVar5 >> 0x10);
      if (*(short *)(param_2 + 8) < local_8._2_2_) {
        return;
      }
    }
    local_8 = uVar5;
    if ((((*(char *)(param_2 + 0x12) == '\0') ||
         (*(char *)((short)local_8 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) == '\0')) ||
        (*(char *)(param_2 + 0x13) != '\0')) &&
       (((piVar6 = (int *)FUN_00417827(uVar5), *(char *)((int)piVar6 + 0xe) != '\0' &&
         ((*(ushort *)(piVar6 + 3) & 0x80) != 0)) && (local_10 = piVar6[1], 0 < local_10)))) {
      *(ushort *)(piVar6 + 3) = *(ushort *)(piVar6 + 3) & 0xff7f;
      piVar6[1] = 0;
      FUN_00425957((int)param_1,local_10);
      FUN_00417f67(piVar6,0xd,local_2c,0);
      local_c = local_c & 0xffff;
      iVar2 = local_2c[0];
      while (iVar2 != 0) {
        FUN_0045e329(param_1,iVar2,local_10);
        sVar1 = local_c._2_2_ + 1;
        local_c = CONCAT22(sVar1,(undefined2)local_c);
        iVar2 = local_2c[sVar1];
      }
      uVar5 = FUN_0045fa93(piVar6);
      if ((char)uVar5 != '\0') {
        FUN_0045e329(param_1,0x5448554d,local_10);
      }
    }
    uVar5 = FUN_004b48e0(local_8);
    local_14._2_2_ = (short)(uVar5 >> 0x10);
    uVar3 = local_c;
    uVar4 = uVar5;
    sVar1 = local_14._2_2_;
  } while( true );
}


