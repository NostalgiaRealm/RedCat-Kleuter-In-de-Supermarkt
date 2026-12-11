
/* ==== FUN_0045a5ea @ 0045a5ea ==== 
 * signature: bool __stdcall FUN_0045a5ea(undefined * param_1, int * param_2)
 * body: 0045a5ea-0045a80f
 */

bool FUN_0045a5ea(undefined *param_1,int *param_2)

{
  bool bVar1;
  ushort uVar2;
  char *_Source;
  uint uVar3;
  size_t sVar4;
  short sVar5;
  byte local_218;
  uint local_217 [65];
  byte local_110;
  char local_10f [263];
  size_t local_8;
  
  if (param_1 == (undefined *)0x0) {
    bVar1 = false;
  }
  else {
    _Source = (char *)FUN_0045abe7(param_1,&local_8);
    FUN_004bb157(param_2,&local_218,0x104);
    FUN_004bb157(param_2,&local_110,0x104);
    uVar3 = FUN_0045ab93(&local_110);
    uVar2 = (short)uVar3 - 1;
    if (-1 < (short)uVar2) {
      local_10f[uVar2] = '\0';
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      local_110 = (byte)uVar2;
    }
    if (local_110 == 0xff) {
      sVar4 = _strlen(local_10f);
      uVar3 = sVar4 & 0xffff;
    }
    else {
      uVar3 = (uint)local_110;
    }
    do {
      if (_Source == (char *)0x0) {
        if (local_218 == 0xff) {
          sVar4 = _strlen((char *)local_217);
          uVar2 = (ushort)sVar4;
        }
        else {
          uVar2 = (ushort)local_218;
        }
        sVar4 = _strlen(PTR_DAT_00529740);
        if (0x104 < sVar4 + (int)(short)uVar2) {
          return false;
        }
        FUN_0050f820((uint *)((int)local_217 + (int)(short)uVar2),(uint *)PTR_DAT_00529740);
        sVar4 = _strlen((char *)local_217);
        *(undefined1 *)((int)local_217 + (sVar4 & 0xffff)) = 0;
        sVar4 = _strlen((char *)local_217);
        if ((ushort)sVar4 < 0x100) {
          sVar4 = _strlen((char *)local_217);
          local_218 = (byte)sVar4;
        }
        else {
          local_218 = 0xff;
        }
        FUN_004bb32b(param_2);
        FUN_004bb3bd(param_2,(int)&local_218);
        bVar1 = FUN_004bbf9a(param_2);
        return bVar1;
      }
      sVar5 = (short)uVar3;
      if (0x104 < (int)((int)sVar5 + local_8)) {
        return false;
      }
      _strncpy(local_10f + sVar5,_Source,local_8);
      local_10f[(int)sVar5 + local_8] = '\0';
      sVar4 = _strlen(local_10f);
      local_10f[sVar4 & 0xffff] = '\0';
      sVar4 = _strlen(local_10f);
      if ((ushort)sVar4 < 0x100) {
        sVar4 = _strlen(local_10f);
        local_110 = (byte)sVar4;
      }
      else {
        local_110 = 0xff;
      }
      FUN_004bb32b(param_2);
      FUN_004bb3bd(param_2,(int)&local_110);
      _Source = FUN_0045abfd((int)_Source,&local_8);
      bVar1 = FUN_004bbf9a(param_2);
    } while (!bVar1);
    bVar1 = true;
  }
  return bVar1;
}


