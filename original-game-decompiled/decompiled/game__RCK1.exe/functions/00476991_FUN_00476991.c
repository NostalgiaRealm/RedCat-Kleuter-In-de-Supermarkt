
/* ==== FUN_00476991 @ 00476991 ==== 
 * signature: int * __stdcall FUN_00476991(int * param_1, int param_2, size_t param_3)
 * body: 00476991-004769d7
 */

int * FUN_00476991(int *param_1,int param_2,size_t param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0050471d(param_3 + 1,1);
  if (piVar1 == (int *)0x0) {
    FUN_004825fe(3);
  }
  else {
    if (0 < (int)param_3) {
      FID_conflict__memcpy((void *)*piVar1,(void *)(*param_1 + param_2),param_3);
    }
    *(undefined1 *)(*piVar1 + param_3) = 0;
  }
  return piVar1;
}


