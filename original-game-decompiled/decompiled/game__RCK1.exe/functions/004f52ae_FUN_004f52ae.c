
/* ==== FUN_004f52ae @ 004f52ae ==== 
 * signature: undefined __stdcall FUN_004f52ae(int * param_1, undefined4 param_2, undefined4 * param_3, undefined1 * param_4)
 * body: 004f52ae-004f52ec
 */

void FUN_004f52ae(int *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_004f51ed(param_1);
  puVar2 = (undefined4 *)FUN_00417896(uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    puVar2 = FUN_00415800(puVar2,0);
    *param_3 = puVar2;
    *param_4 = 1;
  }
  return;
}


