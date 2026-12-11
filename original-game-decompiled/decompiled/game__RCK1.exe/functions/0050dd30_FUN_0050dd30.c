
/* ==== FUN_0050dd30 @ 0050dd30 ==== 
 * signature: ushort * __stdcall FUN_0050dd30(ushort * param_1, uint param_2, uint param_3)
 * body: 0050dd30-0050de05
 */

ushort * FUN_0050dd30(ushort *param_1,uint param_2,uint param_3)

{
  LPCVOID pvVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  uVar2 = param_3;
  uVar5 = param_2;
  if ((*(ushort *)((int)((uint)param_1 & 0xffff0000) + 0xe) & 0xfff8) != 0xcad0) {
    FUN_0050f4f0(0,0xe);
    return (ushort *)0x0;
  }
  pvVar1 = *(LPCVOID *)((uint)param_1 & 0xffff0000);
  uVar6 = param_3 & 8;
  uVar3 = FUN_0050de10((int *)(-(uint)(uVar6 == 0) & (uint)&param_1),(uint)param_1,param_2,param_3);
  if ((short)uVar3 == 0) {
    return param_1;
  }
  if (uVar6 == 0) {
    puVar4 = FUN_0050d810(pvVar1,uVar5,uVar2);
    if (puVar4 != (ushort *)0x0) {
      puVar7 = param_1;
      puVar8 = puVar4;
      for (uVar5 = (uVar3 & 0xffff) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)puVar8 = *(undefined4 *)puVar7;
        puVar7 = puVar7 + 2;
        puVar8 = puVar8 + 2;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)puVar8 = (char)*puVar7;
        puVar7 = (ushort *)((int)puVar7 + 1);
        puVar8 = (ushort *)((int)puVar8 + 1);
      }
      FUN_0050dc00((uint)param_1);
    }
    return puVar4;
  }
  if (uVar5 != 0) {
    FUN_0050f4f0(pvVar1,5);
  }
  return (ushort *)0x0;
}


