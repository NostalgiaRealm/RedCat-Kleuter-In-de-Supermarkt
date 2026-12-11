
/* ==== FUN_00504d85 @ 00504d85 ==== 
 * signature: undefined4 * __stdcall FUN_00504d85(undefined4 * param_1, SIZE_T param_2)
 * body: 00504d85-00504e3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00504d85(undefined4 *param_1,SIZE_T param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  bVar7 = false;
  bVar1 = true;
  bVar2 = FUN_004c00a7();
  iVar5 = FUN_004a8dd7((int)param_1);
  iVar5 = param_2 - iVar5;
  if (iVar5 != 0) {
    do {
      if ((iVar5 < 0) || (bVar3 = FUN_004c018d(iVar5), bVar3)) {
        FUN_004a8dfd(param_1,param_2);
        uVar6 = FUN_004a9224();
        bVar7 = (short)uVar6 == 0;
      }
      if (bVar7) {
        FUN_004c01a3(iVar5,1);
        goto LAB_00504e2c;
      }
      if (!bVar1) break;
      bVar1 = false;
      FUN_004c00ce(bVar2);
      FUN_004c0066(0);
      cVar4 = FUN_004c00eb(param_2,1);
    } while (cVar4 != '\0');
  }
  if ((iVar5 != 0) && (uVar6 = FUN_004a9224(), (short)uVar6 == 0)) {
    _DAT_0052e008 = 0xff94;
  }
LAB_00504e2c:
  FUN_004c00ce(bVar2);
  return param_1;
}


