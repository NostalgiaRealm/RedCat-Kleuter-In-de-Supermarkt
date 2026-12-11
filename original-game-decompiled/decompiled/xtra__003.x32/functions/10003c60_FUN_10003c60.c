
/* ==== FUN_10003c60 @ 10003c60 ==== 
 * signature: int __stdcall FUN_10003c60(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003c60-10003da0
 */

int FUN_10003c60(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100039e0(param_1,(int *)&DAT_10010670), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10010670,2,0x15c,thunk_FUN_100040c0,thunk_FUN_10004120,param_4
                                );
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10010670,2,&DAT_10010640,2,thunk_FUN_100038e0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10010670,2,&DAT_10010180,2,thunk_FUN_10003410,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_100039e0(param_1,(int *)&DAT_10010660), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10010660,3,0x20,thunk_FUN_100035e0,thunk_FUN_10003610,param_4)
      ;
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_10010660,3,&DAT_10010650,3,thunk_FUN_10001a80,param_4),
       iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_10010660,3,&DAT_100101a0,3,thunk_FUN_10001420,param_4);
    }
  }
  return iVar1;
}


