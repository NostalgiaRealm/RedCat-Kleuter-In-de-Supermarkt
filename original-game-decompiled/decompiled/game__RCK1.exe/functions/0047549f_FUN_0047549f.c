
/* ==== FUN_0047549f @ 0047549f ==== 
 * signature: ushort __stdcall FUN_0047549f(uint * param_1, undefined4 * param_2)
 * body: 0047549f-00475740
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_0047549f(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  ushort uVar7;
  bool bVar8;
  int local_8;
  
  puVar6 = (uint *)0x0;
  local_8 = 0;
  *param_2 = 0;
  iVar3 = FUN_00474dbc(param_1,1,&local_8);
  uVar7 = (ushort)(iVar3 == 0);
  if (iVar3 != 0) {
    iVar3 = FUN_0050506e(param_1);
    puVar6 = (uint *)FUN_004fd559(0x5e,iVar3);
    uVar7 = DAT_0052c568;
    if (puVar6 != (uint *)0x0) {
      uVar4 = FUN_00474dec(local_8,0x12);
      bVar8 = (char)uVar4 == '\0';
      uVar7 = (ushort)bVar8;
      if (!bVar8) {
        FUN_005050ac(puVar6);
        uVar1 = *puVar6;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x12) = uVar2;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x14) = uVar2;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x16) = uVar2;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x18) = uVar2;
        uVar5 = FUN_00474bb8();
        *(uint *)(uVar1 + 0x1a) = uVar5;
        uVar5 = FUN_00474bb8();
        *(uint *)(uVar1 + 0x1e) = uVar5;
        uVar5 = FUN_00474bb8();
        *(uint *)(uVar1 + 0x22) = uVar5;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x26) = uVar5;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x2a) = uVar2;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x2c) = uVar5;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x30) = uVar2;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x32) = uVar2;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x34) = uVar5;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x38) = uVar5;
        FUN_00475741((uint *)(uVar1 + 0x38));
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x3c) = uVar2;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x3e) = uVar5;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x42) = uVar2;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x44) = uVar5;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x48) = uVar2;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x4a) = uVar5;
        uVar2 = FUN_00474b5e();
        *(undefined2 *)(uVar1 + 0x4e) = uVar2;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x50) = uVar5;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x54) = uVar5;
        uVar5 = FUN_00474b84();
        *(uint *)(uVar1 + 0x58) = uVar5;
        FUN_005050d2(puVar6);
        FUN_00474dec(local_8,*(undefined4 *)(*puVar6 + 0x3e));
        iVar3 = FUN_00474e3f(puVar6,*(short *)(*puVar6 + 0x3c));
        *(int *)(*puVar6 + 0x3e) = iVar3;
        FUN_00474dec(local_8,*(undefined4 *)(*puVar6 + 0x44));
        iVar3 = FUN_00474e3f(puVar6,*(short *)(*puVar6 + 0x42));
        *(int *)(*puVar6 + 0x44) = iVar3;
        iVar3 = *(int *)(*puVar6 + 0x4a);
        FUN_00474dec(local_8,iVar3);
        iVar3 = FUN_004752df(puVar6,*(short *)(*puVar6 + 0x48),iVar3,local_8);
        *(int *)(*puVar6 + 0x4a) = iVar3;
        FUN_00474dec(local_8,*(undefined4 *)(*puVar6 + 0x50));
        iVar3 = FUN_00474e9a(puVar6,*(short *)(*puVar6 + 0x4e));
        *(int *)(*puVar6 + 0x50) = iVar3;
        iVar3 = *(int *)(*puVar6 + 0x58);
        FUN_00474dec(local_8,iVar3);
        iVar3 = FUN_00474f03(puVar6,iVar3,local_8);
        *(int *)(*puVar6 + 0x58) = iVar3;
        uVar4 = FUN_00474dec(local_8,*(undefined4 *)(*puVar6 + 0x34));
        uVar7 = (ushort)((char)uVar4 == '\0');
        iVar3 = FUN_00475060(puVar6,*(short *)(*puVar6 + 0x32));
        *(int *)(*puVar6 + 0x34) = iVar3;
        FUN_004fd614(puVar6);
      }
    }
  }
  *param_2 = puVar6;
  FUN_0050472d(param_1);
  if (local_8 != 0) {
    _DAT_0052a178 = 0;
  }
  return uVar7;
}


