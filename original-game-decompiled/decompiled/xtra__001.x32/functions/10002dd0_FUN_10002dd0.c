
/* ==== FUN_10002dd0 @ 10002dd0 ==== 
 * signature: int __stdcall FUN_10002dd0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002dd0-10002ecb
 */

int FUN_10002dd0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002c80(param_1,(int *)&DAT_10006240), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10006240,0x1000040,0x18,FUN_10001120,FUN_10001130,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10006240,0x1000040,&DAT_100060a0,0x1000040,FUN_10001090,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10002c80(param_1,(int *)&DAT_10006230), iVar2 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10006230,0x1000040,0x1c,FUN_10001290,FUN_100012c0,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10006230,0x1000040,&DAT_10006220,0x1000040,FUN_10001200,
                                 param_4);
    }
  }
  return iVar1;
}


