
/* ==== FUN_00459b25 @ 00459b25 ==== 
 * signature: undefined __stdcall FUN_00459b25(int param_1, int param_2, int param_3, short param_4)
 * body: 00459b25-00459b7f
 */

void FUN_00459b25(int param_1,int param_2,int param_3,short param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_3 + 0x800c + (param_2 + 0x400) * 4 + param_1;
  piVar2 = (int *)FUN_0050471d(uVar1,3);
  if (piVar2 != (int *)0x0) {
    *(uint *)*piVar2 = uVar1;
    *(int *)(*piVar2 + 4) = (int)param_4;
    *(int *)(*piVar2 + 8) = param_1;
    piVar2 = (int *)(param_1 + *piVar2);
    *piVar2 = 0;
    piVar2[1] = param_2 + 0x400;
    piVar2[2] = param_3 + 0x8000;
    piVar2[*piVar2 + 3] = 0;
  }
  return;
}


