
/* ==== FUN_004fb79e @ 004fb79e ==== 
 * signature: undefined4 __stdcall FUN_004fb79e(undefined4 param_1, char param_2)
 * body: 004fb79e-004fb8df
 */

uint FUN_004fb79e(undefined4 param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short sVar5;
  bool bVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined3 extraout_var;
  uint uVar10;
  undefined *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  short local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  short sStack_6;
  
  iVar9 = FUN_00417827(param_1);
  cVar7 = FUN_004befa8((short)*(char *)(iVar9 + 0xe));
  uVar10 = CONCAT31(extraout_var,cVar7);
  if (((cVar7 != '\0') && (uVar10 = FUN_004200d2(param_1,&local_8), (char)uVar10 != '\0')) &&
     (piVar1 = *(int **)(iVar9 + 0x10), piVar1 != (int *)0x0)) {
    FUN_004dda4b(&local_1c);
    FUN_004fb759(iVar9);
    uVar2 = *(undefined4 *)(iVar9 + 0x26);
    puVar3 = (undefined4 *)*piVar1;
    uStack_a = (short)((uint)*(undefined4 *)(iVar9 + 0x2a) >> 0x10);
    local_10._2_2_ = (short)((uint)uVar2 >> 0x10);
    local_10._2_2_ = uStack_a - local_10._2_2_;
    _local_8 = CONCAT22(local_10._2_2_,local_8);
    sVar5 = (short)*(undefined4 *)(iVar9 + 0x2a);
    uVar4 = puVar3[1];
    local_10._0_2_ = (short)uVar2;
    local_10._0_2_ = sVar5 - (short)local_10;
    _local_c = CONCAT22((short)local_10,sVar5);
    local_18 = *puVar3;
    local_14._2_2_ = (short)((uint)uVar4 >> 0x10);
    if ((param_2 != '\0') ||
       (bVar6 = false, (short)(local_14._2_2_ - (short)((uint)local_18 >> 0x10)) != local_10._2_2_))
    {
      bVar6 = true;
    }
    if ((param_2 != '\0') ||
       (bVar8 = false, (short)((short)uVar4 - (short)local_18) != (short)local_10)) {
      bVar8 = true;
    }
    if (bVar6) {
      *(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 2) + local_10._2_2_;
    }
    if (bVar8) {
      ((short *)*piVar1)[2] = *(short *)*piVar1 + (short)local_10;
    }
    local_14 = uVar4;
    local_10 = uVar2;
    if ((bVar6) || (bVar8)) {
      puVar3 = (undefined4 *)*piVar1;
      puVar3[2] = *puVar3;
      puVar3[3] = puVar3[1];
      FUN_004f05d6(piVar1);
    }
    cVar7 = FUN_004fb2dc(iVar9,*(char *)(iVar9 + 0x1b) == '\0');
    uStack_a._1_1_ = cVar7;
    FUN_004fb359(DAT_0052f752,*(short *)(DAT_0052f752 + 0x5f0c));
    FUN_004e006e(local_1c);
    uVar10 = FUN_00420028(param_1,(short)_local_8);
    if ((uStack_a._1_1_ != '\0') || (bVar6)) {
      return CONCAT31((int3)(uVar10 >> 8),1);
    }
  }
  return uVar10 & 0xffffff00;
}


