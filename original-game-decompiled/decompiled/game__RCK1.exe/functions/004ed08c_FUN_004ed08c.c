
/* ==== FUN_004ed08c @ 004ed08c ==== 
 * signature: undefined __stdcall FUN_004ed08c(uint * param_1)
 * body: 004ed08c-004ed0a2
 */

void FUN_004ed08c(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    *(undefined1 *)(*param_1 + 0x18) = 0;
    FUN_0050472d(param_1);
  }
  return;
}


