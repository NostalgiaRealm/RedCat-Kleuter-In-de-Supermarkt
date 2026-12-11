
/* ==== FUN_004e8e3a @ 004e8e3a ==== 
 * signature: undefined4 __stdcall FUN_004e8e3a(int * param_1, int param_2, int param_3, short param_4)
 * body: 004e8e3a-004e8e81
 */

uint FUN_004e8e3a(int *param_1,int param_2,int param_3,short param_4)

{
  undefined4 in_EAX;
  int *piVar1;
  uint uVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),0xffce);
  }
  else {
    piVar1 = (int *)FUN_0045a023(param_1,param_2);
    *piVar1 = param_3;
    piVar1[4] = (int)param_4;
    piVar1[10] = 0;
    uVar2 = FUN_004e85d7(param_1,param_2,param_3,param_4);
    uVar2 = uVar2 & 0xffff0000;
  }
  return uVar2;
}


