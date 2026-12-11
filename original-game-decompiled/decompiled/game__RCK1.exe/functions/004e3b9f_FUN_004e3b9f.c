
/* ==== FUN_004e3b9f @ 004e3b9f ==== 
 * signature: undefined4 __fastcall FUN_004e3b9f(int param_1)
 * body: 004e3b9f-004e3bbe
 */

undefined4 __fastcall FUN_004e3b9f(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004e3b9f(*(int *)(param_1 + 0x14));
  }
  return 1;
}


