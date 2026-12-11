
/* ==== FUN_0046333a @ 0046333a ==== 
 * signature: int __stdcall FUN_0046333a(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 0046333a-004633d0
 */

int FUN_0046333a(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00507030(param_1,(int *)&DAT_00524ff0), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_00524ff0,1,0x1c,FUN_00463687,FUN_0046368c,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_00524ff0,1,&DAT_00525280,1,FUN_004630af,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_00524ff0,1,&DAT_00524730,1,FUN_004631ce,param_4);
    }
  }
  return iVar2;
}


