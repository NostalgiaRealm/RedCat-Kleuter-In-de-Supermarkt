
/* ==== FUN_00465fe9 @ 00465fe9 ==== 
 * signature: undefined __stdcall FUN_00465fe9(char param_1)
 * body: 00465fe9-0046603b
 */

void FUN_00465fe9(char param_1)

{
  undefined4 uVar1;
  
  if (DAT_00532a84 != (int *)0x0) {
    uVar1 = FUN_0042a43f();
    FUN_0042a447(DAT_00532a84);
    if ((*(short *)(*DAT_00532a84 + 4) == 0) && (DAT_0052f73b != '\0')) {
      FUN_00465fcc();
    }
    FUN_0042a447(uVar1);
    if (param_1 == '\0') {
      FUN_00465f31();
      FUN_004c11da();
    }
  }
  return;
}


