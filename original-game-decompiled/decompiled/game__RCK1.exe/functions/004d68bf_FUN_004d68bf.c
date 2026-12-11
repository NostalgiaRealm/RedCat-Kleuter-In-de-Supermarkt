
/* ==== FUN_004d68bf @ 004d68bf ==== 
 * signature: undefined __stdcall FUN_004d68bf(void * param_1, int * param_2, void * param_3, int * param_4, undefined4 param_5, undefined4 param_6)
 * body: 004d68bf-004d69c3
 */

void FUN_004d68bf(void *param_1,int *param_2,void *param_3,int *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  
  if (*(short *)(DAT_00537970 + 6) < 0) {
    psVar2 = (short *)*param_4;
    psVar3 = (short *)*param_2;
    sVar1 = *psVar3;
    if (*psVar2 == sVar1) {
      if (sVar1 == 0) {
        iVar4 = _memcmp(psVar3 + 10,psVar2 + 10,8);
        if (iVar4 == 0) {
          return;
        }
        FUN_004d625e(param_5,8);
        FUN_004d6370(8,(void *)(*param_2 + 0x14));
        FUN_004d62ef();
        FID_conflict__memcpy((void *)(*param_4 + 0x14),(void *)(*param_2 + 0x14),8);
        return;
      }
      if (sVar1 == 2) {
        iVar4 = _memcmp(psVar3 + 10,psVar2 + 10,8);
        if ((iVar4 == 0) &&
           (iVar4 = _memcmp((void *)(*param_2 + 0x20),(void *)(*param_4 + 0x20),6), iVar4 == 0)) {
          return;
        }
        FUN_004d65ab(param_6,param_2);
      }
    }
    FUN_004dd700(param_2,param_4);
  }
  else {
    iVar4 = _memcmp(param_1,param_3,8);
    if (iVar4 != 0) {
      FUN_004d625e(param_5,8);
      FUN_004d6370(8,param_1);
      FUN_004d62ef();
      FID_conflict__memcpy(param_3,param_1,8);
    }
  }
  return;
}


