
/* ==== FUN_004d79bc @ 004d79bc ==== 
 * signature: undefined __stdcall FUN_004d79bc(int * param_1)
 * body: 004d79bc-004d7a75
 */

void FUN_004d79bc(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  sVar1 = *(short *)(DAT_0052bef4 + 0x3c);
  sVar2 = *(short *)(DAT_0052bef4 + 0x3a);
  sVar3 = 0;
  do {
    iVar4 = (int)sVar3;
    (&DAT_00536928)[iVar4 * 4] = *param_1;
    (&DAT_0053692c)[iVar4 * 4] = param_1[1];
    (&DAT_00536930)[iVar4 * 4] = param_1[2];
    (&DAT_00536934)[iVar4 * 4] = param_1[3];
    if (iVar4 == 0) {
      DAT_00536934 = DAT_0053692c + sVar2;
    }
    else if (iVar4 == 1) {
      DAT_0053693c = DAT_0053693c + sVar2;
      DAT_00536944 = DAT_00536944 - sVar2;
      DAT_00536940 = sVar1 + DAT_00536938;
    }
    else if (iVar4 == 2) {
      iRam0053694c = iRam00536954 - sVar2;
    }
    else if (iVar4 == 3) {
      iRam0053695c = iRam0053695c + sVar2;
      iRam00536964 = iRam00536964 - sVar2;
      iRam00536958 = iRam00536960 - sVar1;
    }
    if (((&DAT_0053692c)[iVar4 * 4] < (&DAT_00536934)[iVar4 * 4]) &&
       ((int)(&DAT_00536928)[iVar4 * 4] < (int)(&DAT_00536930)[iVar4 * 4])) {
      (&DAT_00536968)[iVar4] = 1;
    }
    else {
      (&DAT_00536968)[iVar4] = 0;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 4);
  return;
}


