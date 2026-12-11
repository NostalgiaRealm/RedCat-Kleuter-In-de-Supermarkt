
/* ==== FUN_0048dd7a @ 0048dd7a ==== 
 * signature: undefined __stdcall FUN_0048dd7a(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048dd7a-0048ddce
 */

void FUN_0048dd7a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined1 local_10c [264];
  
  if (*(undefined4 **)(*param_1 + 0xc) == (undefined4 *)0x0) {
    sVar1 = 0x26;
  }
  else {
    FUN_004830b6(*(undefined4 **)(*param_1 + 0xc),local_10c);
    sVar1 = 0x27;
  }
  FUN_00505281(&DAT_00535948,0x109,sVar1);
  FUN_00502d11(param_2,param_3,&DAT_00535949);
  return;
}


