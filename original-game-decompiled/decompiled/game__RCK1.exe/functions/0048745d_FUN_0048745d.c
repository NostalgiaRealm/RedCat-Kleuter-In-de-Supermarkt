
/* ==== FUN_0048745d @ 0048745d ==== 
 * signature: undefined __stdcall FUN_0048745d(uint * param_1)
 * body: 0048745d-004874a5
 */

void FUN_0048745d(uint *param_1)

{
  if (*(uint **)(*param_1 + 0x1a) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(*param_1 + 0x1a));
  }
  if (*(int *)(*param_1 + 0xc) < 0) {
    FUN_00504cea(*(uint **)(*param_1 + 8));
  }
  else {
    FUN_0049bee6();
  }
  FUN_004733e3(*(uint **)(*param_1 + 0x12));
  FUN_0050472d(*(uint **)(*param_1 + 0x16));
  FUN_0050472d(param_1);
  return;
}


