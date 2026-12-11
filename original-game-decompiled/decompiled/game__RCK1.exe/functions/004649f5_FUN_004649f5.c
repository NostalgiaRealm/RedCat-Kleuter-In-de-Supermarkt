
/* ==== FUN_004649f5 @ 004649f5 ==== 
 * signature: int __stdcall FUN_004649f5(int param_1, int param_2, int param_3, short * param_4)
 * body: 004649f5-00464a41
 */

int FUN_004649f5(int param_1,int param_2,int param_3,short *param_4)

{
  char cVar1;
  undefined3 extraout_var;
  short local_30 [20];
  int local_8;
  undefined4 uVar2;
  
  uVar2 = 0;
  local_8 = param_2;
  do {
    cVar1 = FUN_0046457b((short)uVar2,param_1,&local_8,param_3,local_30,param_4);
    uVar2 = CONCAT31(extraout_var,cVar1);
  } while ((short)uVar2 != 0x12);
  if (param_4[0x109] != 0) {
    *param_4 = 0;
    param_4[0x84] = 0;
  }
  return local_8;
}


