
/* ==== FUN_004ae003 @ 004ae003 ==== 
 * signature: int __stdcall FUN_004ae003(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 004ae003-004ae07c
 */

int FUN_004ae003(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00507030(param_1,(int *)&DAT_00525070), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_00525070,1,0x18,FUN_004ae210,FUN_004ae215,param_4);
    }
    if ((iVar2 == 0) && (param_3 != (undefined *)0x0)) {
      iVar2 = (*(code *)param_3)(&DAT_00525070,1,&DAT_00524a00,1,FUN_004ade79,param_4);
    }
  }
  return iVar2;
}


