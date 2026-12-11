
/* ==== FUN_004b71a3 @ 004b71a3 ==== 
 * signature: undefined4 __stdcall FUN_004b71a3(int * param_1)
 * body: 004b71a3-004b72b4
 */

undefined4 FUN_004b71a3(int *param_1)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  byte local_110;
  char local_10f [263];
  int *local_8;
  
  ppiVar7 = &local_8;
  uVar4 = 0;
  local_8 = (int *)0x0;
  puVar6 = &DAT_00525490;
  piVar5 = (int *)&DAT_005254d0;
  piVar1 = (int *)FUN_0044f9a6();
  FUN_00508000(piVar1,piVar5,puVar6,(int *)ppiVar7);
  if (local_8 != (int *)0x0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,&DAT_0052b2ac);
    if (iVar2 == 0) {
      (**(code **)(*DAT_0052b2ac + 0x4c))(DAT_0052b2ac,local_10f,0x104);
      sVar3 = _strlen(local_10f);
      local_10f[sVar3 & 0xffff] = '\0';
      sVar3 = _strlen(local_10f);
      if ((ushort)sVar3 < 0x100) {
        sVar3 = _strlen(local_10f);
        local_110 = (byte)sVar3;
      }
      else {
        local_110 = 0xff;
      }
      if (local_110 == 0xff) {
        sVar3 = _strlen(local_10f);
      }
      else {
        sVar3 = (size_t)local_110;
      }
      if (0 < (int)sVar3) {
        uVar4 = 1;
        FUN_004bc169(param_1,&local_110,4,0x104);
        if ((short)param_1[2] < 2) {
          uVar4 = 0;
        }
      }
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar4;
}


