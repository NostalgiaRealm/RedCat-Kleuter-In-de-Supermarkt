
/* ==== FUN_0042b8c6 @ 0042b8c6 ==== 
 * signature: undefined __stdcall FUN_0042b8c6(uint * param_1)
 * body: 0042b8c6-0042b99b
 */

void FUN_0042b8c6(uint *param_1)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined *local_8;
  
  uVar1 = *param_1;
  local_c = *(undefined4 *)(uVar1 + 0xc);
  puVar2 = *(undefined **)(uVar1 + 4);
  local_10 = *(undefined4 *)(uVar1 + 8);
  bVar9 = *(char *)(uVar1 + 0x10) != '\0';
  if (((param_1 != (uint *)0x0) && (bVar9)) && (puVar2[0x6e] != '\0')) {
    FUN_0042bbed((int *)param_1);
  }
  iVar8 = GetDlgCtrlID(*(HWND *)(*param_1 + 0x124));
  if ((char)((uint)iVar8 >> 8) == -3) {
    pcVar3 = *(code **)(*param_1 + 0x18);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined1 *)(*param_1 + 0x123),param_1,4,0);
    }
  }
  FUN_0042c5f0((int *)param_1);
  puVar7 = (uint *)0x0;
  puVar4 = *(uint **)(puVar2 + 0x8c);
  do {
    puVar6 = puVar4;
    puVar5 = puVar7;
    if (puVar6 == (uint *)0x0) goto LAB_0042b95f;
    puVar4 = *(uint **)*puVar6;
    puVar7 = puVar6;
  } while (param_1 != puVar6);
  if (puVar5 == (uint *)0x0) {
    *(uint **)(puVar2 + 0x8c) = puVar4;
  }
  else {
    *(uint **)*puVar5 = puVar4;
  }
LAB_0042b95f:
  if (((puVar6 != (uint *)0x0) && (bVar9)) && (puVar2[0x6e] != '\0')) {
    FUN_004dda4b(&local_8);
    FUN_004e006e(puVar2);
    FUN_004fff9c((short *)&local_10);
    FUN_004e006e(local_8);
  }
  FUN_004a8dbe(param_1);
  return;
}


