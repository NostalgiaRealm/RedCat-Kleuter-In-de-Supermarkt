
/* ==== FUN_00410390 @ 00410390 ==== 
 * signature: undefined4 __stdcall FUN_00410390(int * param_1, uint * param_2)
 * body: 00410390-0041041f
 */

undefined4 FUN_00410390(int *param_1,uint *param_2)

{
  uint uVar1;
  void *_Src;
  int *piVar2;
  int iVar3;
  void *local_4;
  
  uVar1 = *param_2;
  if (((((uVar1 & 0x10000000) == 0) && (_Src = (void *)param_2[2], _Src != (void *)0x0)) &&
      ((uVar1 & 0x20000000) == 0)) && ((uVar1 & 0x80000000) == 0)) {
    if ((*(char *)(*param_1 + 0x5a) != '\0') &&
       (piVar2 = *(int **)(*param_1 + 0x48), piVar2 != (int *)0x0)) {
      iVar3 = FUN_004cc575(piVar2,&local_4);
      if ((iVar3 != 0) && (*(char *)(*param_1 + 0x5a) != '\0')) {
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
        FID_conflict__memcpy(local_4,_Src,*(size_t *)(iVar3 + 0x14));
        if (*(char *)(*param_1 + 0x5a) == '\x02') {
          *(char *)(*param_1 + 0x5a) = '\x01';
        }
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(*param_1 + 0x54));
      }
    }
  }
  return 0;
}


