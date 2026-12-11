
/* ==== FUN_0050dc40 @ 0050dc40 ==== 
 * signature: undefined __fastcall FUN_0050dc40(int param_1)
 * body: 0050dc40-0050dd20
 */

void __fastcall FUN_0050dc40(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  puVar5 = (ushort *)(param_1 - 2);
  uVar2 = *puVar5;
  piVar4 = (int *)((uint)puVar5 & 0xffff0000);
  bVar7 = (uVar2 & 2) != 0;
  if (bVar7) {
    *puVar5 = uVar2 & 0xfffe;
  }
  else {
    puVar5 = (ushort *)((int)puVar5 - (uint)*(ushort *)(param_1 + -4));
    *puVar5 = *puVar5 + (uVar2 & 0xfffc);
  }
  puVar6 = (ushort *)((*puVar5 & 0xfffc) + (int)puVar5);
  if ((*puVar6 & 1) == 0) {
    *puVar5 = (*puVar6 & 0xfffc) + *puVar5;
    if ((ushort *)piVar4[4] == puVar6) {
      piVar4[4] = (int)puVar5;
    }
    *(undefined4 *)(*(int *)(puVar6 + 3) + 2) = *(undefined4 *)(puVar6 + 1);
    *(undefined4 *)(*(int *)(puVar6 + 1) + 6) = *(undefined4 *)(puVar6 + 3);
    puVar6 = (ushort *)((*puVar5 & 0xfffc) + (int)puVar5);
  }
  uVar2 = *puVar5;
  puVar6[-1] = uVar2 & 0xfffc;
  if (*(ushort *)piVar4[1] < (uVar2 & 0xfffc)) {
    *(ushort *)piVar4[1] = *puVar5 & 0xfffc;
  }
  *puVar6 = *puVar6 & 0xfffd;
  if (bVar7) {
    if (*(int *)(piVar4[5] + 2) != piVar4[5]) {
      *(ushort *)(piVar4[1] + 2) = *(ushort *)(piVar4[1] + 2) & 0x7fff;
    }
    iVar3 = piVar4[5];
    *(int *)(puVar5 + 3) = iVar3;
    *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(iVar3 + 2);
    *(ushort **)(*(int *)(iVar3 + 2) + 6) = puVar5;
    *(ushort **)(iVar3 + 2) = puVar5;
  }
  piVar1 = piVar4 + 3;
  *(short *)piVar1 = (short)*piVar1 + -1;
  if ((short)*piVar1 == 0) {
    FUN_0050d390(piVar4,1);
  }
  return;
}


