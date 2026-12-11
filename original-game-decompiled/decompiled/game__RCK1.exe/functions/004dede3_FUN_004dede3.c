
/* ==== FUN_004dede3 @ 004dede3 ==== 
 * signature: undefined __stdcall FUN_004dede3(undefined4 * param_1)
 * body: 004dede3-004dee05
 */

void FUN_004dede3(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((*(short *)(DAT_00537970 + 6) < 0) &&
     (*(undefined4 **)(DAT_00537970 + 8) != (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)**(undefined4 **)(DAT_00537970 + 8);
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


