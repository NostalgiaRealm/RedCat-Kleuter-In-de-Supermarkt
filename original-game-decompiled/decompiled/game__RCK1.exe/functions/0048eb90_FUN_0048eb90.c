
/* ==== FUN_0048eb90 @ 0048eb90 ==== 
 * signature: undefined __stdcall FUN_0048eb90(short * param_1, char param_2, int * param_3)
 * body: 0048eb90-0048ebd7
 */

void FUN_0048eb90(short *param_1,char param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  int local_8;
  
  if (param_2 == '\0') {
    cVar2 = FUN_004939cc(param_1);
    param_3[1] = (uint)(cVar2 != '\0');
  }
  else {
    bVar1 = FUN_004827d7(param_3,&local_8);
    if (bVar1) {
      FUN_0049397e(param_1,'\x01' - (local_8 == 0));
    }
  }
  return;
}


