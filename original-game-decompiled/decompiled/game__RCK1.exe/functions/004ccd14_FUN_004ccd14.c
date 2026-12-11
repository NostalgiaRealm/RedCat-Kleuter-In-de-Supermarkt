
/* ==== FUN_004ccd14 @ 004ccd14 ==== 
 * signature: undefined __stdcall FUN_004ccd14(ushort param_1, double * param_2, double * param_3)
 * body: 004ccd14-004cce7a
 */

void FUN_004ccd14(ushort param_1,double *param_2,double *param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = DAT_0052bdd0;
  if (DAT_0052bdd0 == 0) {
    FUN_004e2d5b();
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)((int)param_3 + 4) = 0;
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
  }
  else {
    if ((short)param_1 < 0) {
      param_1 = param_1 + ((ushort)(0x167 - param_1) / 0x168) * 0x168;
    }
    if (0x167 < (short)param_1) {
      param_1 = param_1 % 0x168;
    }
    if ((short)param_1 < 0x5b) {
      iVar1 = (short)param_1 * 8;
      *(undefined4 *)((int)param_2 + 4) = *(undefined4 *)(DAT_0052bdd0 + 4 + (short)param_1 * 8);
      *(undefined4 *)param_2 = *(undefined4 *)(iVar2 + iVar1);
      iVar2 = DAT_0052bdd0;
      *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(DAT_0052bdd0 + 0x2dc + iVar1);
      *(undefined4 *)param_3 = *(undefined4 *)(iVar2 + 0x2d8 + iVar1);
    }
    else if ((short)param_1 < 0xb5) {
      iVar2 = (short)(0xb4 - param_1) * 8;
      *param_2 = -*(double *)(DAT_0052bdd0 + iVar2);
      iVar1 = DAT_0052bdd0;
      *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(DAT_0052bdd0 + 0x2dc + iVar2);
      *(undefined4 *)param_3 = *(undefined4 *)(iVar1 + 0x2d8 + iVar2);
    }
    else {
      if ((short)param_1 < 0x10f) {
        iVar2 = (short)(param_1 - 0xb4) * 8;
        *param_2 = -*(double *)(DAT_0052bdd0 + iVar2);
        dVar3 = *(double *)(DAT_0052bdd0 + 0x2d8 + iVar2);
      }
      else {
        iVar1 = (short)(0x168 - param_1) * 8;
        *(undefined4 *)((int)param_2 + 4) = *(undefined4 *)(DAT_0052bdd0 + 4 + iVar1);
        *(undefined4 *)param_2 = *(undefined4 *)(iVar2 + iVar1);
        dVar3 = *(double *)(DAT_0052bdd0 + 0x2d8 + iVar1);
      }
      *param_3 = -dVar3;
    }
  }
  return;
}


