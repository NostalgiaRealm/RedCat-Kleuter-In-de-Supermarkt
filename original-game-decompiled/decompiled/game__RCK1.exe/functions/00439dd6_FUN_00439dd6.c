
/* ==== FUN_00439dd6 @ 00439dd6 ==== 
 * signature: undefined __stdcall FUN_00439dd6(int param_1, undefined4 param_2)
 * body: 00439dd6-00439fde
 */

void FUN_00439dd6(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  short sVar6;
  ushort uVar7;
  undefined3 extraout_var;
  int iVar8;
  undefined3 extraout_var_00;
  uint *puVar9;
  undefined3 extraout_var_01;
  int iVar10;
  short sStack_e;
  short local_6;
  
  local_6 = 6;
  do {
    iVar10 = (int)local_6;
    piVar1 = (int *)(iVar10 * 0x14 + 0x5522 + param_1);
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar10 = iVar10 * 0x18 + 0x18;
    }
    else {
      iVar10 = iVar10 * 0x18 + 0xfa8;
    }
    iVar10 = *(int *)(iVar10 + param_1 + 4);
    sVar6 = (short)iVar10;
    sStack_e = (short)((uint)iVar10 >> 0x10);
    if ((((sVar6 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar6)) || (iVar10 < 0x10000)) ||
       ((*(short *)(*(short *)(sVar6 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                   *DAT_0052b1c0) < sStack_e ||
        (bVar3 = FUN_00417985(iVar10,0), CONCAT31(extraout_var,bVar3) != 0)))) {
      cVar4 = '\0';
    }
    else {
      iVar8 = FUN_00417827(iVar10);
      cVar4 = *(char *)(iVar8 + 0xe);
    }
    uVar7 = (ushort)cVar4;
    if ((uVar7 == 2) || (uVar7 == 9)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (((((0 < sVar6) && (sVar6 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) && (0xffff < iVar10)) &&
        (((sStack_e <=
           *(short *)(*(short *)(sVar6 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                     *DAT_0052b1c0) &&
          (bVar5 = FUN_00417985(iVar10,0), CONCAT31(extraout_var_00,bVar5) == 0)) &&
         ((bVar3 && ((*(char *)((int)piVar1 + 0xb) == '\x02' && (*piVar1 != 0)))))))) &&
       (puVar9 = (uint *)FUN_00439bf5(piVar1,'\x02'), puVar9 != (uint *)0x0)) {
      FUN_005050ac(puVar9);
      FUN_00439dd6(*puVar9,param_2);
      FUN_005050d2(puVar9);
    }
    if ((((*(char *)((int)piVar1 + 0xb) != '\0') && (*piVar1 != 0)) &&
        ((param_2._2_2_ == 0 || (param_2 == iVar10)))) &&
       (((((sVar6 < 1 || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar6)) || (iVar10 < 0x10000)) ||
         ((*(short *)(*(short *)(sVar6 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                     *DAT_0052b1c0) < sStack_e ||
          (bVar3 = FUN_00417985(iVar10,0), CONCAT31(extraout_var_01,bVar3) != 0)))) ||
        (((bVar2 = *(byte *)((int)piVar1 + 0xb), bVar2 != uVar7 && ((uVar7 != 9 || (bVar2 != 2))))
         || ((bVar2 == 0xf &&
             (((short)piVar1[1] != sVar6 || (*(short *)((int)piVar1 + 6) != sStack_e)))))))))) {
      FUN_00439c55(param_1,local_6,0);
    }
    local_6 = local_6 + 1;
  } while (local_6 < 0x7e);
  return;
}


