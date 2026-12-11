
/* ==== FUN_004a2cd1 @ 004a2cd1 ==== 
 * signature: undefined __stdcall FUN_004a2cd1(undefined1 * param_1, undefined1 * param_2)
 * body: 004a2cd1-004a2d0f
 */

void FUN_004a2cd1(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  
  sVar3 = DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    while( true ) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      *param_1 = param_2[2];
      param_1[1] = uVar2;
      param_1[2] = uVar1;
      param_1[3] = 0;
      if ((short)(sVar3 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 4;
      sVar3 = sVar3 + -1;
    }
  }
  return;
}


