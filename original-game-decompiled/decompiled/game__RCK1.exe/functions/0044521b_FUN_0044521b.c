
/* ==== FUN_0044521b @ 0044521b ==== 
 * signature: undefined __stdcall FUN_0044521b(int * param_1)
 * body: 0044521b-0044527d
 */

void FUN_0044521b(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004c0066(0);
  FUN_004451ee(param_1);
  if (*(int *)(*param_1 + 0x3a) != 0) {
    FUN_00505ad8();
    FUN_00505a7d();
    FUN_00505d64();
  }
  FUN_004c0066(uVar1);
  FUN_004450be(param_1);
  *(undefined1 *)(*param_1 + 0x5a) = 0;
  return;
}


