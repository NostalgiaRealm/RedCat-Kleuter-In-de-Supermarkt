
/* ==== FUN_00445587 @ 00445587 ==== 
 * signature: undefined __stdcall FUN_00445587(int * param_1, short * param_2, int param_3)
 * body: 00445587-004456d2
 */

void FUN_00445587(int *param_1,short *param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  
  if (*(int *)(*param_1 + 0x56) != DAT_00532b4e) {
    *(int *)(*param_1 + 0x56) = DAT_00532b4e;
  }
  bVar2 = FUN_004dd835(param_2,(void *)(*param_1 + 0x26));
  bVar3 = FUN_004dd835(*(void **)(param_3 + 8),(void *)(*param_1 + 0x2e));
  if (!bVar2 || !bVar3) {
    FUN_004457e7(param_1,param_2,param_2,*(short **)(param_3 + 8));
    uVar5 = FUN_004dd817((ushort *)(*param_1 + 0x26));
    if ((char)uVar5 == '\0') {
      iVar6 = FUN_004ad936();
      if (iVar6 == DAT_00532b4e) {
        FUN_00500261((short *)(*param_1 + 0x26));
      }
    }
    iVar6 = *param_1;
    uVar1 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(iVar6 + 0x26) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar6 + 0x2a) = uVar1;
    iVar6 = *param_1;
    uVar1 = (*(undefined4 **)(param_3 + 8))[1];
    *(undefined4 *)(iVar6 + 0x2e) = **(undefined4 **)(param_3 + 8);
    *(undefined4 *)(iVar6 + 0x32) = uVar1;
  }
  FUN_00445150(param_1);
  uVar4 = FUN_004c0066(0);
  iVar6 = FUN_005058c3();
  if (iVar6 == 0) {
    FUN_00505a97();
    iVar6 = *(int *)(*param_1 + 0x3a);
    if (iVar6 == 0) {
      FUN_004450e8(*(undefined4 *)(*param_1 + 0x36),param_1);
    }
    else {
      FUN_004dca71(iVar6);
      FUN_00505df4();
    }
    FUN_00505a97();
  }
  else if (*(int *)(*param_1 + 0x3a) == 0) {
    FUN_004450e8(*(undefined4 *)(*param_1 + 0x36),param_1);
  }
  else {
    FUN_00505df4();
  }
  FUN_004c0066(uVar4);
  return;
}


