
/* ==== FUN_004053e5 @ 004053e5 ==== 
 * signature: uint __stdcall FUN_004053e5(int param_1, uint * param_2)
 * body: 004053e5-0040548b
 */

uint FUN_004053e5(int param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if ((*(int *)(uVar2 + 0x18) == 0) || (*(int *)(uVar2 + 8) == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    *(bool *)(param_1 + 0x28) = *(int *)(DAT_0052e5d8 + 0x72) == DAT_0052f74e;
    FUN_004923bf(*(int **)(*param_2 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*param_2 + 0x1c);
    FUN_0040408d(param_1);
    *(undefined4 *)(DAT_0052e5d8 + 0x72) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x24) = DAT_00532b4e;
    *(undefined4 *)(DAT_0052e5d8 + 0x82) = *(undefined4 *)(*param_2 + 8);
    DAT_00532b4e = *(undefined4 *)(DAT_0052e5d8 + 0x82);
    FUN_00405314((int *)param_2);
    piVar1 = (int *)(*param_2 + 0x28);
    *piVar1 = *piVar1 + 1;
    uVar2 = CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return uVar2;
}


