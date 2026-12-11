
/* ==== FUN_00468079 @ 00468079 ==== 
 * signature: undefined4 __stdcall FUN_00468079(short param_1, int * param_2)
 * body: 00468079-004680c9
 */

undefined4 FUN_00468079(short param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_00532a84;
  if ((1 < param_1) && (uVar1 = FUN_00435ea4(param_2,param_1), param_1 < 9)) {
    uVar2 = FUN_0042a43f();
    FUN_0042a447(uVar1);
    FUN_0042a16a((int *)0x0,(int *)0x0);
    FUN_0042a447(uVar2);
  }
  return uVar1;
}


