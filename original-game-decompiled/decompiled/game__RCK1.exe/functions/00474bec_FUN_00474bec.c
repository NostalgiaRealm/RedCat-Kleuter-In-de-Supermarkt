
/* ==== FUN_00474bec @ 00474bec ==== 
 * signature: ushort __stdcall FUN_00474bec(uint * param_1, undefined4 * param_2)
 * body: 00474bec-00474dbb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_00474bec(uint *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  short sVar9;
  int local_c;
  ushort local_6;
  
  sVar9 = 0;
  local_c = 0;
  *param_2 = 0;
  iVar3 = FUN_00474dbc(param_1,1,&local_c);
  local_6 = (ushort)(iVar3 == 0);
  puVar7 = (uint *)0x0;
  if (local_6 == 0) {
    uVar4 = FUN_00474bb8();
    uVar5 = FUN_00474b84();
    uVar6 = FUN_00474b84();
    FUN_00474b84();
    FUN_00474b5e();
    FUN_00474b5e();
    puVar7 = (uint *)FUN_004fd331(0x6c,0xc,uVar6);
    local_6 = DAT_0052c568;
    if (puVar7 != (uint *)0x0) {
      FUN_005050ac(puVar7);
      puVar1 = (uint *)*puVar7;
      *puVar1 = uVar4;
      puVar1[1] = uVar5;
      uVar4 = FUN_00474b84();
      puVar1[5] = uVar4;
      uVar4 = FUN_00474b84();
      puVar1[6] = uVar4;
      uVar4 = FUN_00474b84();
      puVar1[7] = uVar4;
      uVar4 = FUN_00474b84();
      puVar1[8] = uVar4;
      uVar2 = FUN_00474b5e();
      *(undefined2 *)(puVar1 + 9) = uVar2;
      uVar2 = FUN_00474b5e();
      *(undefined2 *)((int)puVar1 + 0x26) = uVar2;
      uVar2 = FUN_00474b5e();
      *(undefined2 *)(puVar1 + 10) = uVar2;
      uVar2 = FUN_00474b5e();
      *(undefined2 *)((int)puVar1 + 0x2a) = uVar2;
      uVar2 = FUN_00474b5e();
      *(undefined2 *)(puVar1 + 0xb) = uVar2;
      do {
        uVar2 = FUN_00474b5e();
        iVar3 = (int)sVar9;
        sVar9 = sVar9 + 1;
        *(undefined2 *)((int)puVar1 + iVar3 * 2 + 0x2e) = uVar2;
      } while (sVar9 < 0x12);
      FUN_005050d2(puVar7);
      uVar8 = FUN_004fd386(puVar7,uVar6 - 1);
      if ((char)uVar8 == '\0') {
        local_6 = DAT_0052c568;
        FUN_0050472d(puVar7);
        puVar7 = (uint *)0x0;
      }
      else {
        FUN_005050ac(puVar7);
        puVar1 = (uint *)(*puVar7 + 0x60);
        for (; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
          uVar4 = FUN_00474bb8();
          *puVar1 = uVar4;
          uVar4 = FUN_00474b84();
          puVar1[1] = uVar4;
          uVar2 = FUN_00474b5e();
          *(undefined2 *)(puVar1 + 2) = uVar2;
          uVar2 = FUN_00474b5e();
          *(undefined2 *)((int)puVar1 + 10) = uVar2;
          puVar1 = puVar1 + 3;
        }
        FUN_005050d2(puVar7);
        FUN_004fd52e(puVar7);
      }
    }
  }
  *param_2 = puVar7;
  FUN_0050472d(param_1);
  if (local_c != 0) {
    _DAT_0052a178 = 0;
  }
  return local_6;
}


