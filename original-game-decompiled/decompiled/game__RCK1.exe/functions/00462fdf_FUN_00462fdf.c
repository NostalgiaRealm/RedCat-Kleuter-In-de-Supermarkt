
/* ==== FUN_00462fdf @ 00462fdf ==== 
 * signature: bool __stdcall FUN_00462fdf(byte * param_1, double * param_2)
 * body: 00462fdf-00463039
 */

bool FUN_00462fdf(byte *param_1,double *param_2)

{
  size_t sVar1;
  bool bVar2;
  float10 fVar3;
  double local_24 [3];
  short local_8;
  short local_6;
  
  local_6 = 1;
  FUN_004e6bb5((char *)param_1,&local_6,(undefined1 *)local_24,&local_8);
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar1 = (size_t)*param_1;
  }
  bVar2 = (int)local_6 - sVar1 == 1;
  if (bVar2) {
    fVar3 = FUN_004e7253(local_24);
    *param_2 = (double)fVar3;
  }
  return bVar2;
}


