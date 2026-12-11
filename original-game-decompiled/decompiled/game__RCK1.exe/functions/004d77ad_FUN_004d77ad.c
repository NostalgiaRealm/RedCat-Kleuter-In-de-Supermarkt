
/* ==== FUN_004d77ad @ 004d77ad ==== 
 * signature: undefined4 __stdcall FUN_004d77ad(void)
 * body: 004d77ad-004d77ff
 */

undefined4 FUN_004d77ad(void)

{
  int *piVar1;
  
  FUN_004ddb0a();
  piVar1 = FUN_004a8bb7(10);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)*piVar1 = 10;
    *(undefined2 *)(*piVar1 + 4) = 0;
    *(undefined2 *)(*piVar1 + 8) = 0;
    *(undefined2 *)(*piVar1 + 2) = 0;
    *(undefined2 *)(*piVar1 + 6) = 0;
  }
  *(undefined2 *)(DAT_0052bef4 + 0x100) = 0;
  *(int **)(DAT_00537970 + 100) = piVar1;
  return *(undefined4 *)(DAT_00537970 + 100);
}


