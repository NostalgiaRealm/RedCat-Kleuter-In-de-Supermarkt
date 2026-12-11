
/* ==== FUN_004aeca2 @ 004aeca2 ==== 
 * signature: int __stdcall FUN_004aeca2(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 004aeca2-004aed1c
 */

int FUN_004aeca2(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00507030(param_1,(int *)&DAT_005250b0), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_005250b0,1,0x18,FUN_004aeeb0,FUN_004aeeb5,param_4);
    }
    if ((iVar2 == 0) && (param_3 != (undefined *)0x0)) {
      iVar2 = (*(code *)param_3)(&DAT_005250b0,1,&DAT_005250a0,1,FUN_004aeb18,param_4);
    }
  }
  return iVar2;
}


