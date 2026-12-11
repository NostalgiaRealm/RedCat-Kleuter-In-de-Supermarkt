
/* ==== FUN_0045b826 @ 0045b826 ==== 
 * signature: undefined __stdcall FUN_0045b826(undefined4 * param_1, short param_2)
 * body: 0045b826-0045b88d
 */

void FUN_0045b826(undefined4 *param_1,short param_2)

{
  uint *puVar1;
  
  DAT_0052f748 = 0;
  if (0x407 < param_2) {
    puVar1 = FUN_0045e46b(param_1,0x56577463,*(int *)(DAT_0052e5d8 + 8));
    DAT_0052f748 = FUN_00426f30((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0043cc08(puVar1);
      return;
    }
  }
  DAT_0052f748 = 0;
  FUN_0043cbdb();
  *(undefined2 *)(DAT_0052e5d8 + 0x9e8) = 0;
  return;
}


