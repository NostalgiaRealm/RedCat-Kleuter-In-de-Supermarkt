
/* ==== FUN_00423df6 @ 00423df6 ==== 
 * signature: short __stdcall FUN_00423df6(int param_1, int param_2, uint * param_3, size_t param_4)
 * body: 00423df6-00423ec7
 */

short FUN_00423df6(int param_1,int param_2,uint *param_3,size_t param_4)

{
  short sVar1;
  uint *puVar2;
  char cVar3;
  short sVar4;
  void *_Src;
  void *_Dst;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_18 [5];
  
  if ((*(int **)(param_1 + 0x8a) == (int *)0x0) ||
     (puVar2 = *(uint **)(**(int **)(param_1 + 0x8a) + param_2 * 4), puVar2 == (uint *)0x0)) {
    FUN_00426567(param_1);
    piVar5 = (int *)FUN_0042645d(param_1,param_2);
    piVar7 = local_18;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar7 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
    }
    sVar1 = *(short *)(**(int **)(param_1 + 0x9c) + 4 + param_2 * 10);
    FUN_0042658d(param_1);
    if ((*(char *)(param_1 + 0xa4) != '\0') &&
       (cVar3 = FUN_00423d75(param_1,param_2), cVar3 == '\0')) {
      return 0x1f6;
    }
    sVar4 = 0xd0;
    if (local_18[2] != -1) {
      sVar4 = FUN_004241ef(param_1,param_2,sVar1,local_18[0],param_3);
    }
  }
  else {
    _Src = (void *)FUN_005050ac(puVar2);
    _Dst = (void *)FUN_005050ac(param_3);
    FID_conflict__memcpy(_Dst,_Src,param_4);
    FUN_005050d2(param_3);
    FUN_005050d2(puVar2);
    FUN_00424909(param_1,param_2);
    sVar4 = 0;
  }
  return sVar4;
}


