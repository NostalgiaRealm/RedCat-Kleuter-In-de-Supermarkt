
/* ==== FUN_00416dab @ 00416dab ==== 
 * signature: undefined __stdcall FUN_00416dab(undefined4 * param_1, undefined4 param_2, byte * param_3)
 * body: 00416dab-00416e6f
 */

void FUN_00416dab(undefined4 *param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  undefined4 local_10;
  int local_c;
  size_t local_8;
  
  iVar1 = *(short *)((short)param_2 * 0x18 + 8 + *(int *)*param_1) * 0x168 + -0x154 + *DAT_0052b1c0;
  if (iVar1 != 0) {
    puVar3 = *(uint **)(iVar1 + 0x15e);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)FUN_004edb91(*(int *)(**(int **)(iVar1 + 4) + 8) >> 2);
      *(uint **)(iVar1 + 0x15e) = puVar3;
      if (puVar3 == (uint *)0x0) {
        return;
      }
      *(undefined2 *)(iVar1 + 0x15c) = 0;
    }
    if (*param_3 == 0xff) {
      local_8 = _strlen((char *)(param_3 + 1));
    }
    else {
      local_8 = (size_t)*param_3;
    }
    cVar2 = FUN_004edee1((int *)puVar3,param_3 + 1,local_8,&local_10,&local_c);
    if (cVar2 == '\0') {
      FUN_004edf88(puVar3,local_c,param_3 + 1,local_8,(int)param_2._2_2_);
    }
    *(short *)(iVar1 + 0x15c) = param_2._2_2_;
  }
  return;
}


