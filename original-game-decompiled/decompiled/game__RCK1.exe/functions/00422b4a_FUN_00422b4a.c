
/* ==== FUN_00422b4a @ 00422b4a ==== 
 * signature: uint __stdcall FUN_00422b4a(int * param_1, int param_2)
 * body: 00422b4a-00422ba8
 */

uint FUN_00422b4a(int *param_1,int param_2)

{
  short sVar1;
  uint in_EAX;
  uint uVar2;
  undefined2 extraout_var;
  int local_c;
  uint local_8;
  
  if (param_1[1] == 0) {
    if ((param_1[2] == 0) && (in_EAX = 0, *param_1 != 0)) {
      sVar1 = FUN_00426f47(*param_1,param_2);
      uVar2 = CONCAT22(extraout_var,sVar1);
    }
    else {
      uVar2 = in_EAX & 0xffff0000;
    }
  }
  else {
    uVar2 = FUN_00422a73((int)param_1,param_2,&local_c,&local_8);
    *(short *)(param_1 + 9) = (short)uVar2;
    if ((short)uVar2 == 0) {
      param_1[7] = local_c;
      param_1[6] = local_8;
      param_1[8] = 0;
    }
  }
  return uVar2;
}


