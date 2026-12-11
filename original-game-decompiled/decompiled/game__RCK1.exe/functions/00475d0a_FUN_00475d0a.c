
/* ==== FUN_00475d0a @ 00475d0a ==== 
 * signature: int * __stdcall FUN_00475d0a(int * param_1, uint * param_2)
 * body: 00475d0a-00475d89
 */

int * FUN_00475d0a(int *param_1,uint *param_2)

{
  int *piVar1;
  size_t _Size;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = FUN_0050506e(param_2);
  local_10 = local_10 + -1;
  local_c = local_10;
  FUN_00475c06(param_1,&local_8,&local_c,(byte *)*param_2,&local_10);
  _Size = local_c - local_8;
  if ((int)_Size < 0) {
    _Size = 0;
  }
  piVar1 = (int *)FUN_0050471d(_Size + 1,1);
  if (piVar1 == (int *)0x0) {
    FUN_004825fe(3);
    piVar1 = (int *)0x0;
  }
  else {
    if (0 < (int)_Size) {
      FID_conflict__memcpy((void *)*piVar1,(void *)(*param_2 + local_8),_Size);
    }
    *(undefined1 *)(*piVar1 + _Size) = 0;
  }
  return piVar1;
}


