
/* ==== FUN_0042c3e1 @ 0042c3e1 ==== 
 * signature: undefined __stdcall FUN_0042c3e1(int param_1, int param_2)
 * body: 0042c3e1-0042c446
 */

void FUN_0042c3e1(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  BOOL bEnable;
  int *local_4;
  
  piVar3 = *(int **)(param_1 + 0x8c);
joined_r0x0042c3f1:
  do {
    piVar2 = piVar3;
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar3 = local_4;
  } while ((((piVar2 == (int *)0x0) || (puVar1 = (undefined4 *)*piVar2, puVar1 == (undefined4 *)0x0)
            ) || (puVar1 == (undefined4 *)0xffff)) ||
          ((local_4 = (int *)*puVar1, piVar3 = local_4, puVar1[6] != 0x10 ||
           (*(char *)(puVar1 + 4) == '\0'))));
  if (param_2 != 0) goto code_r0x0042c423;
  bEnable = 0;
  goto LAB_0042c433;
code_r0x0042c423:
  if (*(short *)(puVar1 + 5) < *(short *)((int)puVar1 + 0x16)) {
    bEnable = 1;
LAB_0042c433:
    EnableWindow((HWND)puVar1[0x49],bEnable);
  }
  goto joined_r0x0042c3f1;
}


