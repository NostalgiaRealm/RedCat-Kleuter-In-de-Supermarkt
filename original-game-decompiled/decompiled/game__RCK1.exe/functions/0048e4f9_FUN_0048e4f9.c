
/* ==== FUN_0048e4f9 @ 0048e4f9 ==== 
 * signature: undefined __stdcall FUN_0048e4f9(int param_1, int * param_2)
 * body: 0048e4f9-0048e5b0
 */

void FUN_0048e4f9(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c;
  uint *local_8;
  
  iVar4 = 0;
  *param_2 = 2;
  param_2[1] = 0;
  if ((DAT_00535df6 != (int *)0x0) && (iVar1 = FUN_004793fe(DAT_00535df6), 0 < iVar1)) {
    do {
      FUN_004793d4(DAT_00535df6,iVar4,&local_c);
      piVar2 = FUN_0048e1b6(&local_c);
      if (((char)piVar2 != '\0') &&
         (iVar3 = FUN_00406883(*(int **)(*local_8 + 8)), iVar3 == param_1)) {
        *param_2 = local_c;
        param_2[1] = (int)local_8;
        return;
      }
      FUN_004834fe(local_c,local_8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_0048e5d5(&local_c);
  iVar4 = FUN_00406883(*(int **)(*local_8 + 8));
  if (iVar4 == param_1) {
    *param_2 = local_c;
    param_2[1] = (int)local_8;
  }
  else {
    FUN_004834fe(local_c,local_8);
  }
  return;
}


