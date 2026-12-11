
/* ==== FUN_100043d0 @ 100043d0 ==== 
 * signature: int __stdcall FUN_100043d0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100043d0-100044cb
 */

int FUN_100043d0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10004280(param_1,(int *)&DAT_1000d240), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d240,0x1000040,0x18,FUN_10002040,FUN_10002050,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000d240,0x1000040,&DAT_1000d0a0,0x1000040,FUN_10001fb0,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10004280(param_1,(int *)&DAT_1000d230), iVar2 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d230,0x1000040,0x20,FUN_100023c0,FUN_10002420,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_1000d230,0x1000040,&DAT_1000d220,0x1000040,FUN_10002330,
                                 param_4);
    }
  }
  return iVar1;
}


