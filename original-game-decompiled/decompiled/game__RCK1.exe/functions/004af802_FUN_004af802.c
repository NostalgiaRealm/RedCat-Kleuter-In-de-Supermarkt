
/* ==== FUN_004af802 @ 004af802 ==== 
 * signature: int __stdcall FUN_004af802(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 004af802-004af90b
 */

int FUN_004af802(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00507030(param_1,(int *)&DAT_005250c0), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_005250c0,1,0x2c,FUN_004afa9f,FUN_004afab9,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_005250c0,1,&DAT_00524730,1,FUN_004af42c,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_005250c0,1,&DAT_00524a10,1,FUN_004af52d,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_005250c0,1,&DAT_00524a20,1,FUN_004af624,param_4),
         iVar2 == 0)) &&
        ((iVar2 = (*(code *)param_3)(&DAT_005250c0,1,&DAT_00524a80,1,FUN_004af0a7,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_005250c0,1,&DAT_00524aa0,1,FUN_004af1da,param_4),
         iVar2 == 0)))))) {
      iVar2 = (*(code *)param_3)(&DAT_005250c0,1,&DAT_005249f0,1,FUN_004af303,param_4);
    }
  }
  return iVar2;
}


