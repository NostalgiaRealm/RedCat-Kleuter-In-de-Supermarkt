
/* ==== FUN_0042f1bb @ 0042f1bb ==== 
 * signature: uint __stdcall FUN_0042f1bb(int param_1, uint * param_2, char param_3)
 * body: 0042f1bb-0042f30b
 */

uint FUN_0042f1bb(int param_1,uint *param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  char *_Str;
  size_t sVar3;
  uint _MaxCount;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_c;
  uint local_8;
  
  uVar5 = 0;
  local_8 = 0;
  sVar1 = (short)param_1;
  if (param_1 < 0) {
    piVar2 = (int *)FUN_004ec79a(-sVar1);
  }
  else {
    if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
      iVar6 = param_1 * 0x18 + 0x18;
    }
    else {
      iVar6 = param_1 * 0x18 + 0xfa8;
    }
    piVar2 = (int *)FUN_0042f0fd((undefined4 *)(iVar6 + DAT_0052f752 + 4));
  }
  if (piVar2 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    if (param_1 < 0) {
      uVar5 = FUN_004ec766(-sVar1);
    }
    else {
      iVar6 = param_1 * 0x18 + DAT_0052f752;
      if (*(char *)(iVar6 + 0xfa8) == '\x10') {
        iVar6 = FUN_00417827(*(undefined4 *)(iVar6 + 0xfac));
        if (iVar6 == 0) {
          return 0;
        }
        if (*(char *)(iVar6 + 0xe) == '\n') {
          uVar5 = FUN_00402986(sVar1);
        }
      }
    }
    if (param_3 == '\0') {
      if (((int)param_2 < 1) || (*(int *)*piVar2 < (int)param_2)) {
        local_8 = 0;
      }
      else {
        local_8 = (uint)((uint)((int *)*piVar2)[((int)param_2 + -1) * 9 + 1] <= uVar5);
      }
    }
    else {
      _Str = (char *)FUN_005050ac(param_2);
      sVar3 = _strlen(_Str);
      local_c = 0;
      if (0 < *(int *)*piVar2) {
        iVar6 = 0;
        do {
          iVar4 = *piVar2 + iVar6;
          if (uVar5 < *(uint *)(iVar4 + 4)) break;
          _MaxCount = (uint)*(byte *)(iVar4 + 8);
          if ((int)(uint)*(byte *)(iVar4 + 8) <= (int)sVar3) {
            _MaxCount = sVar3;
          }
          iVar4 = _strncmp((char *)(iVar4 + 9),_Str,_MaxCount);
          if (iVar4 == 0) {
            local_8 = local_8 + 1;
          }
          iVar6 = iVar6 + 0x24;
          local_c = local_c + 1;
        } while (local_c < *(int *)*piVar2);
      }
      FUN_005050d2(param_2);
    }
  }
  return local_8;
}


