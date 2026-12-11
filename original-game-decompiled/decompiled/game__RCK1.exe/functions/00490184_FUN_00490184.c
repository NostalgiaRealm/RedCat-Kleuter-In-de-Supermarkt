
/* ==== FUN_00490184 @ 00490184 ==== 
 * signature: undefined __stdcall FUN_00490184(int * param_1, short param_2, char param_3, int * param_4)
 * body: 00490184-004901f0
 */

void FUN_00490184(int *param_1,short param_2,char param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  bVar1 = FUN_004827d7(param_1,&local_c);
  if ((bVar1) && (param_2 == 1)) {
    if (param_3 == '\0') {
      sVar2 = FUN_00499fea(local_c);
      param_4[1] = (int)sVar2;
    }
    else {
      bVar1 = FUN_004827d7(param_4,&local_8);
      if (bVar1) {
        iVar3 = 0xff;
        if ((0xff < local_8) || (iVar3 = 0, local_8 < 0)) {
          local_8 = iVar3;
        }
        FUN_0049a000(local_c,local_8);
      }
    }
  }
  return;
}


