
/* ==== FUN_00504508 @ 00504508 ==== 
 * signature: int __stdcall FUN_00504508(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 00504508-0050459e
 */

int FUN_00504508(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00507030(param_1,(int *)&DAT_00525460), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_00525460,1,0x3a,FUN_00503eee,FUN_00503f40,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_00525460,1,&DAT_00525240,1,FUN_00504285,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_00525460,1,&DAT_00524730,1,FUN_0050439c,param_4);
    }
  }
  return iVar2;
}


