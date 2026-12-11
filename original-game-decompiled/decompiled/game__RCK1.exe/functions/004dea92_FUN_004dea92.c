
/* ==== FUN_004dea92 @ 004dea92 ==== 
 * signature: undefined __stdcall FUN_004dea92(undefined4 param_1)
 * body: 004dea92-004deafa
 */

void FUN_004dea92(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sStack_a;
  short sStack_6;
  
  if (((*(int *)(DAT_00537970 + 0x68) == 0) ||
      (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 4), pcVar1 == (code *)0x0)) ||
     (pcVar1 == FUN_004deafb)) {
    uVar2 = *(undefined4 *)(DAT_00537970 + 0x30);
    uVar3 = *(undefined4 *)(DAT_0052bef4 + 0x36);
    sStack_6 = (short)((uint)uVar2 >> 0x10);
    sStack_a = (short)((uint)uVar3 >> 0x10);
    FUN_004db96d(param_1._2_2_,(short)param_1);
    FUN_004de4fd(sStack_6,(short)uVar2,sStack_a,(short)uVar3);
    *DAT_00538548 = *DAT_00538548 | 0x80;
  }
  else {
    (*pcVar1)(param_1);
  }
  return;
}


