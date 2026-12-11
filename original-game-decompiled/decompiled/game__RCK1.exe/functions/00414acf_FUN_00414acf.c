
/* ==== FUN_00414acf @ 00414acf ==== 
 * signature: short __stdcall FUN_00414acf(int * param_1, undefined4 param_2)
 * body: 00414acf-00414b73
 */

short FUN_00414acf(int *param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int local_124;
  short local_120;
  int local_c;
  uint local_8;
  
  local_c = 0;
  cVar1 = FUN_0041532a(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar3 = FUN_00415554(param_1,param_2,&local_124);
  if ((short)uVar3 != 0) {
    return (short)uVar3;
  }
  if (local_120 != 4) {
    return 0;
  }
  local_8 = 0;
  sVar2 = FUN_004e0921(&local_124,&local_8);
  if (sVar2 == 0) {
    sVar2 = FUN_004e0a5a(local_8);
    if (sVar2 != 0) goto LAB_00414b5a;
    uVar3 = FUN_004e0ddc(local_8,&local_c);
    sVar2 = (short)uVar3;
  }
  if (sVar2 == 0) {
    FUN_00415736(param_1,local_c);
  }
LAB_00414b5a:
  if (local_8 != 0) {
    FUN_004e0719(local_8);
  }
  return sVar2;
}


