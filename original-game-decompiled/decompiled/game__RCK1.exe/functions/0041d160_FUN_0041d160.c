
/* ==== FUN_0041d160 @ 0041d160 ==== 
 * signature: undefined __stdcall FUN_0041d160(undefined4 * param_1)
 * body: 0041d160-0041d265
 */

void FUN_0041d160(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  uint *puVar4;
  uint *puVar5;
  uint *local_c;
  uint *local_8;
  
  piVar1 = (int *)*param_1;
  puVar5 = (uint *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = *(int **)((int)param_1 + 10);
    puVar4 = param_1 + 1;
    sVar3 = FUN_00418892(piVar2,piVar1,*puVar4);
    if (sVar3 == 0) {
      piVar1[0xd] = 0;
      local_c = (uint *)0x0;
      piVar1[0xe] = 0;
      local_8 = (uint *)0x0;
      piVar1[0xf] = 0;
      sVar3 = 0;
      if ((uint *)piVar2[0xd] != (uint *)0x0) {
        puVar5 = FUN_005047f5((uint *)piVar2[0xd],1);
        sVar3 = DAT_0052c568;
      }
      if (sVar3 == 0) {
        local_c = FUN_005047f5((uint *)piVar2[0xe],1);
        sVar3 = DAT_0052c568;
        if (DAT_0052c568 == 0) {
          local_8 = FUN_005047f5((uint *)piVar2[0xf],1);
          sVar3 = DAT_0052c568;
        }
      }
      if (sVar3 == 0) {
        piVar1[0xd] = (int)puVar5;
        piVar1[0xe] = (int)local_c;
        piVar1[0xf] = (int)local_8;
      }
      else {
        FUN_0050472d(puVar5);
        FUN_0050472d(local_c);
        FUN_0050472d(local_8);
        FUN_0041592f((uint *)*piVar1);
        *piVar1 = 0;
        FUN_00416394(*puVar4,(void *)*param_1);
        *(int *)((int)param_1 + 0x1a) = (int)sVar3;
      }
    }
    else {
      FUN_00416394(*puVar4,(void *)*param_1);
    }
  }
  return;
}


