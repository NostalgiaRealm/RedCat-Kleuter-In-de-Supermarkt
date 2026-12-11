
/* ==== FUN_004d1ee1 @ 004d1ee1 ==== 
 * signature: undefined __stdcall FUN_004d1ee1(undefined4 * param_1)
 * body: 004d1ee1-004d20e7
 */

void FUN_004d1ee1(undefined4 *param_1)

{
  short *psVar1;
  LPCSTR lpString2;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  char *local_14 [3];
  short local_8;
  short local_6;
  
  local_6 = 0;
  if (0 < DAT_0052bcb4) {
    do {
      iVar6 = local_6 * 0xc;
      local_14[0] = *(char **)(iVar6 + 6 + DAT_0052bcb0);
      local_14[1] = _strchr(local_14[0],0x2c);
      if (local_14[1] == (char *)0x0) {
        local_14[2] = (char *)0x0;
      }
      else {
        *local_14[1] = '\0';
        local_14[1] = local_14[1] + 1;
        local_14[2] = _strchr(local_14[1],0x2c);
        if (local_14[2] != (char *)0x0) {
          *local_14[2] = '\0';
          local_14[2] = local_14[2] + 1;
        }
      }
      bVar3 = false;
      local_8 = 0;
      do {
        lpString2 = local_14[local_8];
        if ((lpString2 == (LPCSTR)0x0) || (puVar2 = param_1, bVar3)) break;
        while ((puVar2 != (undefined4 *)0x0 && (!bVar3))) {
          iVar4 = lstrcmpiA((LPCSTR)(puVar2 + 6),lpString2);
          if (iVar4 == 0) {
            iVar4 = lstrcmpiA(*(LPCSTR *)(iVar6 + 2 + DAT_0052bcb0),lpString2);
            if (iVar4 == 0) {
              FID_conflict__memcpy((void *)((int)puVar2 + 10),puVar2 + 2,0xe);
              *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(iVar6 + DAT_0052bcb0);
LAB_004d2000:
              bVar3 = true;
            }
            else {
              sVar5 = 0;
              do {
                if (*(short *)((int)puVar2 + sVar5 * 2 + 8) == -1) {
                  *(undefined2 *)((int)puVar2 + sVar5 * 2 + 8) =
                       *(undefined2 *)(iVar6 + DAT_0052bcb0);
                  goto LAB_004d2000;
                }
                sVar5 = sVar5 + 1;
              } while (sVar5 < 8);
            }
          }
          puVar2 = (undefined4 *)*puVar2;
        }
        local_8 = local_8 + 1;
      } while (local_8 < 3);
      if (local_14[1] != (char *)0x0) {
        local_14[1] = local_14[1] + -1;
        *local_14[1] = ',';
      }
      if (local_14[2] != (char *)0x0) {
        local_14[2] = local_14[2] + -1;
        *local_14[2] = ',';
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_0052bcb4);
  }
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
    psVar1 = (short *)(param_1 + 2);
    if (*psVar1 == -1) {
      iVar6 = 0;
      if (DAT_0052bd58 != (code *)0x0) {
        iVar6 = (*DAT_0052bd58)(param_1 + 6,&local_6);
      }
      if (iVar6 == 0) {
        *psVar1 = DAT_0052bd54;
        DAT_0052bd54 = DAT_0052bd54 + 1;
      }
      else {
        *psVar1 = local_6;
      }
      iVar6 = FUN_0046c6a9((ushort)*(byte *)((int)param_1 + 0x5a));
      if (iVar6 != 0) {
        iVar6 = FUN_0046c5ec((ushort)*(byte *)((int)param_1 + 0x5a));
        *psVar1 = *psVar1 + ((short)iVar6 + 0x1f) * 0x200;
      }
      if (DAT_0052bd5c != (code *)0x0) {
        (*DAT_0052bd5c)(param_1 + 6,*psVar1);
      }
    }
  }
  return;
}


