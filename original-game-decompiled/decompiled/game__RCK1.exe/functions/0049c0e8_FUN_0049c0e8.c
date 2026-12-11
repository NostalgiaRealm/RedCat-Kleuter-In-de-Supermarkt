
/* ==== FUN_0049c0e8 @ 0049c0e8 ==== 
 * signature: undefined __stdcall FUN_0049c0e8(undefined4 param_1, undefined2 * param_2, ushort param_3, uint * param_4, undefined4 param_5)
 * body: 0049c0e8-0049c263
 */

void FUN_0049c0e8(undefined4 param_1,undefined2 *param_2,ushort param_3,uint *param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  FARPROC pFVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_005050ac(param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = param_3 & 0xf0;
  if (uVar1 == 0x40) {
    if (puVar2[2] == 0) {
      (*(code *)*puVar2)(param_1,param_2,&DAT_0052a680,param_5);
    }
    else {
      pFVar3 = GetProcAddress((HMODULE)puVar2[3],s_ThunkCallGeneral32_0052a7ac);
      if (pFVar3 == (FARPROC)0x0) {
        return;
      }
      (*pFVar3)(param_1,param_2,&DAT_0052a680,puVar2[1],*puVar2,param_5);
    }
    goto LAB_0049c251;
  }
  if (uVar1 == 0x20) {
    *param_2 = 1;
  }
  else if (uVar1 == 0x30) {
    *param_2 = 3;
  }
  else if (uVar1 != 0x50) {
    if (uVar1 == 0x60) {
      *param_2 = 5;
    }
    else if (uVar1 == 0x90) {
      *param_2 = 9;
    }
    else {
      *param_2 = 4;
    }
  }
  if (puVar2[2] == 0) {
    iVar4 = FUN_0049c7cb((short)param_1,(int)(param_2 + 3),&DAT_0052a680,(undefined *)*puVar2);
LAB_0049c1f9:
    *(int *)(param_2 + 1) = iVar4;
  }
  else {
    pFVar3 = GetProcAddress((HMODULE)puVar2[3],s_ThunkCallFixed32_0052a798);
    if (pFVar3 != (FARPROC)0x0) {
      iVar4 = (*pFVar3)(param_1,param_2 + 3,&DAT_0052a680,puVar2[1],*puVar2,param_5);
      goto LAB_0049c1f9;
    }
  }
  if (uVar1 == 0x20) {
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 1;
    }
  }
  else if (uVar1 == 0x30) {
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 3;
    }
  }
  else if (uVar1 != 0x50) {
    if (uVar1 == 0x60) {
      if (*(int *)(param_2 + 1) != 0) {
        *param_2 = 5;
      }
    }
    else if (uVar1 == 0x90) {
      if (*(int *)(param_2 + 1) != 0) {
        *param_2 = 9;
      }
    }
    else {
      *param_2 = 4;
    }
  }
LAB_0049c251:
  FUN_005050d2(param_4);
  return;
}


