
/* ==== FUN_0050338b @ 0050338b ==== 
 * signature: short __stdcall FUN_0050338b(int * param_1, int param_2, uint param_3, int param_4, byte * param_5)
 * body: 0050338b-00503538
 */

short FUN_0050338b(int *param_1,int param_2,uint param_3,int param_4,byte *param_5)

{
  uint *puVar1;
  short sVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  char local_330;
  char local_32f;
  undefined1 local_19c;
  undefined1 local_19b;
  undefined1 local_19a [396];
  int local_e;
  int local_8;
  
  if (((param_2 < 0) || (*(int *)(*param_1 + 8) <= param_2)) ||
     (puVar1 = *(uint **)(*param_1 + 0x14 + param_2 * 4), puVar1 == (uint *)0x0)) {
    return -0x32;
  }
  if ((int)param_3 < 0x11) {
    if ((param_3 == 0x10) || (param_3 == 2)) {
LAB_005034fb:
      if (*param_5 == 0) {
        puVar1 = (uint *)(*puVar1 + 4);
        *puVar1 = *puVar1 & ~param_3;
      }
      else {
        puVar1 = (uint *)(*puVar1 + 4);
        *puVar1 = *puVar1 | param_3;
      }
      return 0;
    }
    if (param_3 == 4) {
      FID_conflict__memcpy((void *)(*puVar1 + 8),param_5,0x10);
      return 0;
    }
  }
  else if (((param_3 == 0x20) || (param_3 == 0x40)) ||
          ((param_3 == 0x80 || ((param_3 == 0x100 || (param_3 == 0x200)))))) goto LAB_005034fb;
  iVar5 = 0;
  uVar3 = FUN_004fd28c((int *)puVar1);
  local_e = (int)(short)uVar3;
  do {
    local_8 = 0;
    if (0 < local_e) {
      do {
        sVar4 = FUN_004fd1af((int *)puVar1,(short)local_8,&local_330,0x192);
        if (iVar5 == 0) {
          if ((0 < (int)sVar4) && (((int)local_330 == param_3 && (local_32f == param_4))))
          goto LAB_00503464;
        }
        else if ((iVar5 == 1) && (sVar4 == 0)) goto LAB_00503464;
        local_8 = local_8 + 1;
      } while (local_8 < local_e);
    }
    if (iVar5 == 0) {
      if (*param_5 == 0) {
        return 0;
      }
      iVar5 = 1;
    }
    else if (iVar5 == 1) {
      iVar5 = 2;
      local_8 = local_e;
    }
  } while (iVar5 != 2);
LAB_00503464:
  FUN_004b9cee(param_5,local_19a);
  local_19c = (undefined1)param_3;
  local_19b = (undefined1)param_4;
  if (*param_5 == 0xff) {
    sVar4 = _strlen((char *)(param_5 + 1));
  }
  else {
    sVar4 = (size_t)*param_5;
  }
  sVar2 = FUN_004fcfa2(puVar1,(short)local_8,&local_19c,sVar4 + 4);
  return sVar2;
}


