
/* ==== FUN_0051c9a0 @ 0051c9a0 ==== 
 * signature: undefined4 __cdecl FUN_0051c9a0(uchar * param_1, int param_2)
 * body: 0051c9a0-0051cbee
 */

undefined4 __cdecl FUN_0051c9a0(uchar *param_1,int param_2)

{
  undefined1 *puVar1;
  uchar uVar2;
  uint *puVar3;
  uchar *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uchar *puVar9;
  uchar *puVar10;
  ushort *puVar11;
  bool bVar12;
  
  if (((param_1 == (uchar *)0x0) || (puVar4 = __mbschr(param_1,0x3d), puVar4 == (uchar *)0x0)) ||
     (param_1 == puVar4)) {
    return 0xffffffff;
  }
  bVar12 = puVar4[1] == '\0';
  if (DAT_0052cca8 == DAT_0052ccac) {
    DAT_0052cca8 = copy_environ((int *)DAT_0052cca8);
  }
  if (DAT_0052cca8 == (ushort *)0x0) {
    if ((param_2 == 0) || (DAT_0052ccb0 == (ushort *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_0052cca8 = FUN_0050e1c0(4);
      if (DAT_0052cca8 == (ushort *)0x0) {
        return 0xffffffff;
      }
      puVar6 = DAT_0052cca8 + 1;
      DAT_0052cca8[0] = 0;
      *puVar6 = 0;
      if (DAT_0052ccb0 == (ushort *)0x0) {
        DAT_0052ccb0 = FUN_0050e1c0(4);
        if (DAT_0052ccb0 == (ushort *)0x0) {
          return 0xffffffff;
        }
        puVar6 = DAT_0052ccb0 + 1;
        DAT_0052ccb0[0] = 0;
        *puVar6 = 0;
      }
    }
    else {
      iVar5 = ___wtomb_environ();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  puVar6 = DAT_0052cca8;
  iVar5 = findenv(param_1,(int)puVar4 - (int)param_1);
  if ((iVar5 < 0) || (*(int *)puVar6 == 0)) {
    if (bVar12) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    puVar6 = FUN_0050e290(puVar6,iVar5 * 4 + 8);
    if (puVar6 == (ushort *)0x0) {
      return 0xffffffff;
    }
    puVar11 = puVar6 + iVar5 * 2;
    *(uchar **)puVar11 = param_1;
    puVar11[2] = 0;
    puVar11[3] = 0;
  }
  else {
    if (!bVar12) {
      *(uchar **)(puVar6 + iVar5 * 2) = param_1;
      goto LAB_0051cb62;
    }
    puVar3 = (uint *)(puVar6 + iVar5 * 2);
    FUN_0050e2d0(*puVar3);
    uVar7 = *puVar3;
    while (uVar7 != 0) {
      iVar5 = iVar5 + 1;
      *puVar3 = puVar3[1];
      uVar7 = puVar3[1];
      puVar3 = puVar3 + 1;
    }
    puVar6 = FUN_0050e290(puVar6,iVar5 << 2);
    if (puVar6 == (ushort *)0x0) goto LAB_0051cb62;
  }
  DAT_0052cca8 = puVar6;
LAB_0051cb62:
  if (param_2 != 0) {
    uVar7 = 0xffffffff;
    puVar9 = param_1;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      uVar2 = *puVar9;
      puVar9 = puVar9 + 1;
    } while (uVar2 != '\0');
    puVar6 = FUN_0050e1c0(~uVar7 + 1);
    if (puVar6 != (ushort *)0x0) {
      uVar7 = 0xffffffff;
      puVar9 = param_1;
      do {
        puVar10 = puVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        puVar10 = puVar9 + 1;
        uVar2 = *puVar9;
        puVar9 = puVar10;
      } while (uVar2 != '\0');
      uVar7 = ~uVar7;
      puVar9 = puVar10 + -uVar7;
      puVar11 = puVar6;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)puVar11 = *(undefined4 *)puVar9;
        puVar9 = puVar9 + 4;
        puVar11 = puVar11 + 2;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(uchar *)puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = (ushort *)((int)puVar11 + 1);
      }
      puVar1 = (undefined1 *)((int)puVar6 + ((int)puVar4 - (int)param_1));
      *puVar1 = 0;
      SetEnvironmentVariableA((LPCSTR)puVar6,(LPCSTR)(-(uint)!bVar12 & (uint)(puVar1 + 1)));
      FUN_0050e2d0((uint)puVar6);
    }
  }
  return 0;
}


