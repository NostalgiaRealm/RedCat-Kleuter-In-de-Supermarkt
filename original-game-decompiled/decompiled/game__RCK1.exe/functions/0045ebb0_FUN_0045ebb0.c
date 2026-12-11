
/* ==== FUN_0045ebb0 @ 0045ebb0 ==== 
 * signature: undefined __stdcall FUN_0045ebb0(char param_1, void * param_2, uint param_3)
 * body: 0045ebb0-0045ec7d
 */

void FUN_0045ebb0(char param_1,void *param_2,uint param_3)

{
  short sVar1;
  size_t sVar2;
  uint *local_c;
  undefined1 local_6 [2];
  
  sVar1 = FUN_005047a9(param_2,&local_c,param_3,1);
  if (sVar1 == 0) {
    if (param_1 != '\0') {
      FUN_004fd29b((int *)local_c);
    }
    FUN_00410827((undefined1 *)(*local_c + 0xc));
    FUN_00410827((undefined1 *)(*local_c + 0x10));
    sVar2 = FUN_004fd1af((int *)local_c,4,local_6,2);
    if (sVar2 != 0) {
      FUN_00410816(local_6);
      FUN_004fcfa2(local_c,4,local_6,2);
    }
    FUN_00415994(local_c,1,1,param_1);
    FUN_00415994(local_c,2,1,param_1);
    FUN_00415994(local_c,3,1,param_1);
    if (param_1 == '\0') {
      FUN_004fd2e4((int *)local_c);
    }
    FID_conflict__memcpy(param_2,(void *)*local_c,param_3);
    FUN_0050472d(local_c);
  }
  return;
}


