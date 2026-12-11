
/* ==== FUN_00404cbf @ 00404cbf ==== 
 * signature: undefined __stdcall FUN_00404cbf(int * param_1)
 * body: 00404cbf-00404d35
 */

void FUN_00404cbf(int *param_1)

{
  char cVar1;
  undefined1 local_38 [36];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_0040419a((int)local_38,param_1[3],param_1);
  if (cVar1 == '\0') {
    param_1[7] = 0;
  }
  else {
    FUN_004334a3('\0',DAT_0052f752,(uint *)(DAT_0052f752 + 0x512e),(uint *)(DAT_0052f752 + 0x513e),
                 &local_14);
    if ((((local_14 == 0) && (local_10 == 0)) && (local_c == 0)) && (local_8 == 0)) {
      param_1[7] = 0;
    }
    else {
      param_1[7] = 1;
    }
    FUN_004040f0((int)local_38);
  }
  return;
}


