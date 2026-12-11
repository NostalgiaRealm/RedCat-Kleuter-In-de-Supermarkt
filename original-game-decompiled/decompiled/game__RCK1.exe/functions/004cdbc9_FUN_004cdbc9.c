
/* ==== FUN_004cdbc9 @ 004cdbc9 ==== 
 * signature: undefined __stdcall FUN_004cdbc9(int * param_1, int * param_2, int param_3)
 * body: 004cdbc9-004ce063
 */

void FUN_004cdbc9(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int local_8;
  
  if ((*(byte *)((int)param_1 + 0x32) & 0x20) == 0) {
    DAT_00536840 = *(ushort *)(param_1 + 8);
    DAT_00537b1a = *(ushort *)(param_1 + 1) & 0x3fff;
    DAT_00537b30 = DAT_00537b1a;
    if (DAT_0052bea0 == 0) {
      sVar5 = FUN_004cd9c2(DAT_00536862,DAT_00536840);
      DAT_00537b28 = (int)sVar5 + (int)DAT_00536860 * (uint)DAT_00537b1a + *param_1;
    }
    else {
      DAT_00536884 = DAT_00536860 % DAT_00537a04;
      DAT_0053685c = FUN_004cd9c2((short)DAT_00536862 % DAT_00537a02,DAT_00536840);
      DAT_00537b28 = (int)DAT_005379f4 * (int)DAT_00536884 + DAT_005379f0;
    }
    DAT_00536868 = 0;
  }
  else {
    FUN_004c8550((int)param_1,&local_8,&DAT_00537b28);
    DAT_00536840 = *(ushort *)(local_8 + 0xe);
    uVar6 = FUN_004cda6d((ushort)*(undefined4 *)(local_8 + 4),DAT_00536840);
    DAT_00537b1a = (ushort)uVar6;
    DAT_00537b30 = -DAT_00537b1a;
    iVar1 = *(int *)(local_8 + 8);
    if (iVar1 < 0) {
      sVar5 = FUN_004cd9c2(DAT_00536862,DAT_00536840);
      DAT_00537b28 = DAT_00537b28 + (int)sVar5 + (int)DAT_00536860 * (uint)DAT_00537b1a;
      DAT_00537b30 = -DAT_00537b30;
    }
    else {
      iVar7 = (int)DAT_00536860;
      sVar5 = FUN_004cd9c2(DAT_00536862,DAT_00536840);
      DAT_00537b28 = DAT_00537b28 + ((iVar1 - iVar7) + -1) * (uVar6 & 0xffff) + (int)sVar5;
    }
    DAT_00536868 = (uint)((*(ushort *)((int)param_1 + 0x32) & 0x100) != 0);
  }
  uVar6 = FUN_004cd954(DAT_00536862,DAT_00536840);
  DAT_00537b10 = (byte)uVar6;
  DAT_00537b24 = FUN_004cda25(DAT_00536862,DAT_00536866,DAT_00536840);
  DAT_00537b38 = '\0';
  bVar3 = 1;
  bVar4 = DAT_00537b10 & 1;
  while (bVar4 == 0) {
    bVar3 = bVar3 * '\x02';
    DAT_00537b38 = DAT_00537b38 + '\x01';
    bVar4 = DAT_00537b10 & bVar3;
  }
  if ((*(byte *)((int)param_2 + 0x32) & 0x20) == 0) {
    DAT_00536850 = *(ushort *)(param_2 + 8);
    DAT_00537b18 = *(ushort *)(param_2 + 1) & 0x3fff;
    DAT_00537b3a = DAT_00537b18;
    sVar5 = FUN_004cd9c2(DAT_0053684a,DAT_00536850);
    DAT_00537b14 = (int)sVar5 + (uint)DAT_00537b3a * (int)DAT_00536848 + *param_2;
    DAT_0053687c = 1;
  }
  else {
    FUN_004c8550((int)param_2,&local_8,&DAT_00537b14);
    DAT_00536850 = *(ushort *)(local_8 + 0xe);
    uVar6 = FUN_004cda6d((ushort)*(undefined4 *)(local_8 + 4),DAT_00536850);
    DAT_00537b3a = (ushort)uVar6;
    DAT_00537b18 = -DAT_00537b3a;
    iVar1 = *(int *)(local_8 + 8);
    if (iVar1 < 0) {
      sVar5 = FUN_004cd9c2(DAT_0053684a,DAT_00536850);
      DAT_00537b18 = -DAT_00537b18;
      DAT_00537b14 = DAT_00537b14 + (int)sVar5 + (uint)DAT_00537b3a * (int)DAT_00536848;
    }
    else {
      iVar7 = (int)DAT_00536848;
      sVar5 = FUN_004cd9c2(DAT_0053684a,DAT_00536850);
      DAT_00537b14 = DAT_00537b14 + ((iVar1 - iVar7) + -1) * (uVar6 & 0xffff) + (int)sVar5;
    }
    DAT_0053687c = (uint)((*(ushort *)((int)param_2 + 0x32) & 0x100) == 0);
  }
  uVar6 = FUN_004cd954(DAT_0053684a,DAT_00536850);
  DAT_00537aff = (byte)uVar6;
  DAT_00537b32 = FUN_004cda25(DAT_0053684a,DAT_0053684e,DAT_00536850);
  DAT_00537b09 = '\0';
  bVar3 = 1;
  bVar4 = DAT_00537aff & 1;
  while (bVar4 == 0) {
    bVar3 = bVar3 * '\x02';
    DAT_00537b09 = DAT_00537b09 + '\x01';
    bVar4 = DAT_00537aff & bVar3;
  }
  if ((DAT_00536858 != 0) && (param_3 != 0)) {
    FUN_004c856b(param_3,&local_8,&DAT_00537af4);
    if (*(int *)(local_8 + 0x14) == -1) {
      piVar2 = *(int **)(local_8 + 0x24);
      DAT_00537afc = *(ushort *)(piVar2 + 1) & 0x3fff;
      DAT_00537b2c = DAT_00537afc;
      sVar5 = FUN_004cd9c2(DAT_00536872,1);
      DAT_00537af4 = (int)sVar5 + (uint)DAT_00537afc * (int)DAT_00536870 + *piVar2;
      DAT_00536878 = 1;
    }
    else {
      uVar6 = FUN_004cda6d((ushort)*(undefined4 *)(local_8 + 4),1);
      DAT_00537afc = (ushort)uVar6;
      DAT_00537b2c = -DAT_00537afc;
      iVar1 = *(int *)(local_8 + 8);
      iVar7 = (int)DAT_00536870;
      sVar5 = FUN_004cd9c2(DAT_00536872,1);
      DAT_00537af4 = DAT_00537af4 + ((iVar1 - iVar7) + -1) * (uVar6 & 0xffff) + (int)sVar5;
    }
    uVar6 = FUN_004cd954(DAT_00536872,1);
    DAT_00537b08 = '\0';
    DAT_00537afe = (byte)uVar6;
    bVar4 = 1;
    if ((uVar6 & 1) == 0) {
      do {
        bVar4 = bVar4 * '\x02';
        DAT_00537b08 = DAT_00537b08 + '\x01';
      } while ((DAT_00537afe & bVar4) == 0);
    }
  }
  DAT_00537b34 = DAT_00537b09 - DAT_00537b38 & 7;
  return;
}


