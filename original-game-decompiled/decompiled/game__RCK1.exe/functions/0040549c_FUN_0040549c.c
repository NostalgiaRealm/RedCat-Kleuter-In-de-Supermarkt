
/* ==== FUN_0040549c @ 0040549c ==== 
 * signature: undefined4 __stdcall FUN_0040549c(int param_1, int * param_2)
 * body: 0040549c-0040555b
 */

uint FUN_0040549c(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(*param_2 + 0x18) == -1) {
    *(bool *)(param_1 + 0x28) = *(undefined4 **)(DAT_0052e5d8 + 0x72) == DAT_0052f74e;
    uVar1 = FUN_004923bf(*(int **)(*param_2 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 0x1c) = DAT_0052e5d8;
    DAT_0052e5d8 = &DAT_0052f76e;
    *(int *)(param_1 + 0x24) = DAT_00532b4e;
    DAT_00532b4e = *(int *)(DAT_0052e5d8 + 0x82);
    *(undefined4 **)(param_1 + 0x20) = DAT_0052f74e;
    DAT_0052f74e = *(undefined4 **)(DAT_0052e5d8 + 0x72);
    DAT_0052f752 = *DAT_0052f74e;
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    DAT_00532b3a = *(undefined4 *)(DAT_00532b4e + 0x10);
    DAT_00532b3e = *(undefined4 *)(DAT_00532b4e + 0x14);
    *(int *)(*param_2 + 0x28) = *(int *)(*param_2 + 0x28) + 1;
  }
  else {
    uVar2 = FUN_004053e5(param_1,(uint *)param_2);
  }
  return uVar2;
}


