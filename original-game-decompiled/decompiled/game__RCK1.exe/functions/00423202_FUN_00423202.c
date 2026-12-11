
/* ==== FUN_00423202 @ 00423202 ==== 
 * signature: undefined __stdcall FUN_00423202(int * param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00423202-00423230
 */

void FUN_00423202(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x10 + 0x10 + *param_1);
  *param_3 = *puVar1;
  *param_4 = puVar1[1];
  *param_5 = puVar1[2];
  return;
}


