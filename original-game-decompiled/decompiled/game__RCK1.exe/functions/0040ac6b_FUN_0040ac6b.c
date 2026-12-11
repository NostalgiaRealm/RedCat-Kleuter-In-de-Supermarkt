
/* ==== FUN_0040ac6b @ 0040ac6b ==== 
 * signature: undefined __stdcall FUN_0040ac6b(uint * param_1)
 * body: 0040ac6b-0040aca0
 */

void FUN_0040ac6b(uint *param_1)

{
  uint uVar1;
  
  if (*param_1 != 0) {
    FUN_0040ae88(param_1);
  }
  uVar1 = FUN_004a8cce(10);
  *param_1 = uVar1;
  if (*param_1 != 0) {
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 3) = 3;
  }
  return;
}


