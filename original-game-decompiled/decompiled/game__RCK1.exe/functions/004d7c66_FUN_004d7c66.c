
/* ==== FUN_004d7c66 @ 004d7c66 ==== 
 * signature: undefined __stdcall FUN_004d7c66(short * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004d7c66-004d7f9c
 */

void FUN_004d7c66(short *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  HRGN pHVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  RECT local_18;
  undefined4 local_8;
  
  uVar1 = DAT_0052be5c;
  DAT_0052be5c = 0;
  if (*(int *)(DAT_00537970 + 0x60) == 0) {
    if (*(int *)(DAT_00537970 + 100) != 0) {
      psVar4 = param_1 + 1;
      FUN_004ded2f(*psVar4,*param_1);
      FUN_004deb38(param_1[3],*param_1);
      FUN_004deb38(param_1[3],param_1[2]);
      FUN_004deb38(*psVar4,param_1[2]);
      FUN_004deb38(*psVar4,*param_1);
    }
  }
  else {
    FUN_0040d016(param_1,&local_18.left);
    pHVar2 = CreateRectRgnIndirect(&local_18);
    FUN_004d918b(pHVar2);
  }
  if ((((-1 < *(short *)(DAT_00537970 + 0x42)) && (*(int *)(DAT_0052bef4 + 0x126) != 0)) &&
      (*(int *)(DAT_0052bef4 + 0x102) == 0)) && (*(int *)(DAT_0052bef4 + 0x106) == 0)) {
    sVar5 = 0xd;
    if (DAT_0052b870 == 0) {
      sVar5 = *(short *)(DAT_0052bef4 + 0x3e);
    }
    psVar4 = (short *)(DAT_0052bef4 + 0x40);
    if (*psVar4 != sVar5) {
      if (DAT_0052b870 == 0) {
        *psVar4 = *(short *)(DAT_0052bef4 + 0x3e);
      }
      else {
        *psVar4 = 0xd;
      }
      SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
    }
    if (*(short *)(DAT_0052bef4 + 0x46) != *(short *)(DAT_0052bef4 + 0x42)) {
      *(short *)(DAT_0052bef4 + 0x46) = *(short *)(DAT_0052bef4 + 0x42);
      SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
    }
    psVar4 = (short *)(DAT_0052bef4 + 0x3a);
    if (((*psVar4 == 1) && (*(short *)(DAT_0052bef4 + 0x3c) == 1)) &&
       (((*(short *)(DAT_0052bef4 + 0x3e) == 10 && ((*(byte *)(DAT_0052bef4 + 0xfe) & 1) != 0)) ||
        (DAT_0052b498 == DAT_0052bef8)))) {
      sVar5 = 0;
      if ((DAT_0052bdc4 == 0) || (DAT_0052b498 == DAT_0052bef8)) {
        if (*(short *)(DAT_0052bef4 + 0x48) != 0) {
          FUN_004db6dc();
        }
        param_4 = param_4 + -1;
        param_5 = param_5 + -1;
        MoveToEx(DAT_0052bef8,param_2,param_3,(LPPOINT)0x0);
        LineTo(DAT_0052bef8,param_4,param_3);
        LineTo(DAT_0052bef8,param_4,param_5);
        LineTo(DAT_0052bef8,param_2,param_5);
        LineTo(DAT_0052bef8,param_2,param_3);
      }
      else {
        FUN_004c73bf(0,1);
        FUN_004d79bc(&param_2);
        do {
          iVar3 = (int)sVar5;
          if ((&DAT_00536968)[iVar3] != 0) {
            PatBlt(DAT_0052bef8,(&DAT_00536928)[iVar3 * 4],(&DAT_0053692c)[iVar3 * 4],
                   (&DAT_00536930)[iVar3 * 4] - (&DAT_00536928)[iVar3 * 4],
                   (&DAT_00536934)[iVar3 * 4] - (&DAT_0053692c)[iVar3 * 4],0xa50065);
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      }
    }
    else {
      if (*(char *)(DAT_0052bef4 + 0x12f) != '\0') {
        local_8 = *(undefined4 *)psVar4;
        *psVar4 = 1;
        *(undefined2 *)(DAT_0052bef4 + 0x3c) = *(undefined2 *)(DAT_0052bef4 + 0x3a);
      }
      FUN_004c73bf(0,1);
      if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
        FUN_004db6c1();
      }
      FUN_004d79bc(&param_2);
      if ((*DAT_00538548 & 0x80) != 0) {
        sVar5 = 0;
        do {
          iVar3 = (int)sVar5;
          if ((&DAT_00536968)[iVar3] != 0) {
            FUN_004d7a76(*(short *)(DAT_0052bef4 + 0x3e),-1,(&DAT_00536928)[iVar3 * 4],
                         (&DAT_0053692c)[iVar3 * 4],(&DAT_00536930)[iVar3 * 4],
                         (&DAT_00536934)[iVar3 * 4]);
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      }
      if (*(char *)(DAT_0052bef4 + 0x12f) != '\0') {
        *(undefined4 *)(DAT_0052bef4 + 0x3a) = local_8;
      }
    }
  }
  DAT_0052be5c = uVar1;
  return;
}


