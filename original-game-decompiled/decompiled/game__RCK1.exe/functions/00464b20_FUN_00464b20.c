
/* ==== FUN_00464b20 @ 00464b20 ==== 
 * signature: undefined4 __stdcall FUN_00464b20(int * param_1, byte * param_2, short param_3, short * param_4, int * param_5)
 * body: 00464b20-00464c57
 */

undefined4 FUN_00464b20(int *param_1,byte *param_2,short param_3,short *param_4,int *param_5)

{
  char cVar1;
  short sVar2;
  size_t sVar3;
  undefined3 extraout_var;
  uint uVar4;
  short sVar5;
  int iVar6;
  byte local_118 [264];
  int local_10;
  int local_c;
  int local_8;
  
  if (*param_2 == 0xff) {
    sVar3 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar3 = (size_t)*param_2;
  }
  cVar1 = FUN_004edee1(param_1,param_2 + 1,sVar3,&local_8,&local_c);
  uVar4 = CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    iVar6 = local_c;
    if ((short)((uint)local_8 >> 0x10) == param_3) {
      *param_4 = (short)local_8;
      if ((short)local_8 == 1000) {
        *param_4 = 0;
      }
      *param_5 = local_c;
      return CONCAT31((int3)((uint)local_c >> 8),1);
    }
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      FUN_004ee027(param_1,iVar6,local_118);
      uVar4 = FUN_004b9fdc(local_118,param_2);
      if ((char)uVar4 == '\0') break;
      local_8 = *(int *)(*param_1 + 0x20 + iVar6 * 8);
      sVar2 = (short)((uint)local_8 >> 0x10);
      if (sVar2 == param_3) {
        sVar5 = (short)local_8;
        *param_4 = sVar5;
        if (sVar5 == 1000) {
          *param_4 = 0;
        }
        *param_5 = iVar6;
        return CONCAT31((int3)(CONCAT22(sVar2 >> 0xf,sVar5) >> 8),1);
      }
    }
    uVar4 = *param_1;
    local_10 = *(int *)(uVar4 + 8);
    iVar6 = local_c;
    while (iVar6 = iVar6 + 1, iVar6 < local_10) {
      FUN_004ee027(param_1,iVar6,local_118);
      uVar4 = FUN_004b9fdc(local_118,param_2);
      if ((char)uVar4 == '\0') break;
      local_8 = *(int *)(*param_1 + 0x20 + iVar6 * 8);
      uVar4 = local_8 >> 0x10;
      sVar2 = (short)((uint)local_8 >> 0x10);
      if (sVar2 == param_3) {
        sVar5 = (short)local_8;
        *param_4 = sVar5;
        if (sVar5 == 1000) {
          *param_4 = 0;
        }
        *param_5 = iVar6;
        return CONCAT31((int3)(CONCAT22(sVar2 >> 0xf,sVar5) >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}


