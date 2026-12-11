
/* ==== FUN_004610bf @ 004610bf ==== 
 * signature: undefined __stdcall FUN_004610bf(undefined4 * param_1, short param_2, int param_3)
 * body: 004610bf-004611dc
 */

void FUN_004610bf(undefined4 *param_1,short param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int local_224 [70];
  byte local_10c;
  char local_10b [263];
  
  puVar3 = (uint *)0x0;
  iVar1 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + param_2 * 0x18) * 0x168 + -0x154 + *DAT_0052b1c0;
  if (iVar1 != 0) {
    piVar4 = (int *)(iVar1 + 0x152);
    if (*piVar4 == 0) {
      iVar1 = FUN_004fcee7(4,0,0);
      *piVar4 = iVar1;
    }
    puVar3 = (uint *)*piVar4;
  }
  if (puVar3 != (uint *)0x0) {
    piVar4 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + param_2 * 0x18) * 0x168 + -0x13a +
                    *DAT_0052b1c0);
    piVar5 = local_224;
    for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_004bb32b(local_224);
    FUN_004ba899(local_224,&local_10c,0x104);
    if (local_10c == 0xff) {
      sVar2 = _strlen(local_10b);
    }
    else {
      sVar2 = (size_t)local_10c;
    }
    FUN_004fcfa2(puVar3,3,&local_10c,sVar2 + 2);
    FUN_004fd2e4((int *)puVar3);
  }
  DAT_0052f748 = FUN_0045e3d8(param_1,0x43696e66,param_3,puVar3,'\0');
  if (puVar3 != (uint *)0x0) {
    FUN_004fd29b((int *)puVar3);
    FUN_004fcfa2(puVar3,3,(void *)0x0,0);
  }
  return;
}


