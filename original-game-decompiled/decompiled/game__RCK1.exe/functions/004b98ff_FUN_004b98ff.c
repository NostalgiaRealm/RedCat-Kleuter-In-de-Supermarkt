
/* ==== FUN_004b98ff @ 004b98ff ==== 
 * signature: undefined __stdcall FUN_004b98ff(int param_1)
 * body: 004b98ff-004b9a08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b98ff(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined3 extraout_var;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (DAT_00532b38 != '\0') {
    if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
        (0xffff < param_1)) &&
       ((param_1._2_2_ <=
         *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                   *DAT_0052b1c0) && (uVar2 = FUN_004200d2(param_1,&local_6), (char)uVar2 == '\0')))
       ) {
      return;
    }
    piVar3 = FUN_004b96f7(param_1,0);
    bVar1 = FUN_004b97c8(piVar3);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      _DAT_00532ae2 = param_1;
      _DAT_00532ae8 = FUN_004367c7();
      FUN_004a3ec0(0x532ada);
      FUN_004a40d0(piVar3);
      FUN_004b9812(0x532ada,piVar3,1);
      DAT_00532ae6 = 0;
    }
    if (((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
       ((0xffff < param_1 &&
        (param_1._2_2_ <=
         *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                   *DAT_0052b1c0))))) {
      FUN_00420028(param_1,local_6);
    }
  }
  return;
}


