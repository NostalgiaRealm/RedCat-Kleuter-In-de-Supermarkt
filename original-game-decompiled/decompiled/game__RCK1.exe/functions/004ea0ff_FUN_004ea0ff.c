
/* ==== FUN_004ea0ff @ 004ea0ff ==== 
 * signature: undefined __stdcall FUN_004ea0ff(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ea0ff-004ea137
 */

void FUN_004ea0ff(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int *piVar2;
  
  uVar1 = FUN_0046c005(param_1,&param_2,(short)param_3);
  piVar2 = (int *)FUN_004ea0c9((ushort *)&DAT_005371c8,(short)param_3);
  if (piVar2 == (int *)0x0) {
    piVar2 = DAT_005371c4;
  }
  FUN_004ea138(uVar1,piVar2);
  return;
}


