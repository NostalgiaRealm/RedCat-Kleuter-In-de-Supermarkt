
/* ==== FUN_00478232 @ 00478232 ==== 
 * signature: undefined __stdcall FUN_00478232(int * param_1, char param_2, int param_3)
 * body: 00478232-004782b2
 */

void FUN_00478232(int *param_1,char param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar2 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    if (param_2 == '\0') {
      FUN_00477dfc(param_1,&local_c,(int *)(param_3 + 4));
    }
    else {
      cVar1 = FUN_00477d3b(param_1,&local_c,(int *)(param_3 + 4));
      if (cVar1 == '\0') {
        *(int *)(param_3 + 4) = -1;
      }
    }
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


