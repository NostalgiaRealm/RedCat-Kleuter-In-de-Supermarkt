
/* ==== FUN_004bb4fc @ 004bb4fc ==== 
 * signature: undefined2 __stdcall FUN_004bb4fc(int param_1, byte * param_2)
 * body: 004bb4fc-004bb683
 */

undefined2 FUN_004bb4fc(int param_1,byte *param_2)

{
  undefined2 *puVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  size_t sVar5;
  int local_c;
  undefined2 local_6;
  
  puVar1 = (undefined2 *)(param_1 + 4);
  local_6 = *puVar1;
  iVar4 = FUN_004ee102((char *)(param_2 + 1),s_http____0052b340,7);
  if ((iVar4 == 0) || (iVar4 = FUN_004ee102((char *)(param_2 + 1),s_ftp____0052b338,6), iVar4 == 0))
  {
    local_6 = 4;
    *puVar1 = 4;
  }
  else {
    iVar4 = FUN_004ee102((char *)(param_2 + 1),s_file___0052b330,6);
    if (iVar4 == 0) {
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 1;
      *puVar1 = 2;
      local_c = 7;
      while( true ) {
        if (*param_2 == 0xff) {
          sVar5 = _strlen((char *)(param_2 + 1));
        }
        else {
          sVar5 = (size_t)*param_2;
        }
        if (((int)sVar5 < local_c) || (param_2[local_c] != 0x2f)) break;
        local_c = local_c + 1;
      }
      if (local_c != 7) {
        if (local_c == 8) {
          iVar4 = FUN_004bb484((int)param_2,8);
          if (iVar4 == 0) {
            local_c = 6;
          }
        }
        else if (local_c == 9) {
          iVar4 = FUN_004bb484((int)param_2,9);
          if (iVar4 == 0) {
            local_c = 7;
          }
        }
        else if (local_c == 10) {
          local_c = 8;
        }
        else if (local_c == 0xb) {
          local_c = 9;
        }
        else {
          local_c = 0;
        }
      }
      if (*param_2 == 0xff) {
        sVar5 = _strlen((char *)(param_2 + 1));
        uVar3 = (ushort)sVar5;
      }
      else {
        uVar3 = (ushort)*param_2;
      }
      pbVar2 = (byte *)(param_1 + 0x12);
      FUN_004b9f7a(param_2,(short)local_c,(uVar3 - (short)local_c) + 1,pbVar2);
      FUN_004bb726(pbVar2);
      if (*pbVar2 == 0xff) {
        sVar5 = _strlen((char *)(param_1 + 0x13));
      }
      else {
        sVar5 = (size_t)*pbVar2;
      }
      if ((int)sVar5 < 2) {
        return 4;
      }
      if (*(char *)(param_1 + 0x14) != '|') {
        return 4;
      }
      *(undefined1 *)(param_1 + 0x14) = 0x3a;
      return 4;
    }
    if (param_2[1] == 0x2f) {
      local_6 = 3;
      *puVar1 = 3;
    }
  }
  FUN_004b9cee(param_2,(void *)(param_1 + 0x12));
  return local_6;
}


