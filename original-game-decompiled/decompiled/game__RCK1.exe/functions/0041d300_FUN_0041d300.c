
/* ==== FUN_0041d300 @ 0041d300 ==== 
 * signature: undefined __stdcall FUN_0041d300(int * param_1)
 * body: 0041d300-0041d39c
 */

void FUN_0041d300(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar2 = *param_1;
  piVar1 = (int *)((int)param_1 + 10);
  iVar4 = FUN_00422dfd(*piVar1);
  if (iVar4 < 0x4bf) {
    DAT_0052f748 = 0;
  }
  else {
    DAT_0052f748 = FUN_00422ba9((int *)*piVar1,(void *)(iVar2 + 0x10),0x22);
  }
  iVar4 = FUN_00422dfd(*piVar1);
  if ((iVar4 < 0x4c1) &&
     (*(short *)(*(short *)((short)param_1[1] * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0x10 +
                *DAT_0052b1c0) != 1)) {
    uVar3 = FUN_005048c8(*(undefined2 *)(iVar2 + 0x26));
    *(undefined2 *)(iVar2 + 0x26) = uVar3;
  }
  FUN_0041cffd(param_1);
  if (*(short *)(iVar2 + 0x26) < 1) {
    *(short *)(iVar2 + 0x26) = *(short *)(iVar2 + 0x1c) - *(short *)(iVar2 + 0x18);
  }
  return;
}


