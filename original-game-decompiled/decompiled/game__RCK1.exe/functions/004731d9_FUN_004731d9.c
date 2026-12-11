
/* ==== FUN_004731d9 @ 004731d9 ==== 
 * signature: ushort * __stdcall FUN_004731d9(uint * param_1, ushort param_2, char param_3, ushort * param_4)
 * body: 004731d9-004732df
 */

ushort * FUN_004731d9(uint *param_1,ushort param_2,char param_3,ushort *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  
  uVar5 = *param_1;
  uVar8 = *(ushort *)(uVar5 + 0x12) & param_2;
  puVar4 = (ushort *)((short)uVar8 * 0xc + 0x14 + uVar5);
  uVar1 = *puVar4;
  while (uVar1 != 0xffff) {
    if (*puVar4 == param_2) goto LAB_004732cb;
    uVar2 = puVar4[1];
    if ((short)uVar2 < 0) break;
    puVar4 = (ushort *)((short)uVar2 * 0xc + 0x14 + uVar5);
    uVar8 = uVar2;
    uVar1 = *puVar4;
  }
  if (param_3 == '\0') {
LAB_00473260:
    if (param_4 != (ushort *)0x0) {
      *param_4 = 0xffff;
    }
    puVar4 = (ushort *)0x0;
  }
  else {
    if (*puVar4 != 0xffff) {
      sVar7 = *(short *)(uVar5 + 0xe);
      if (sVar7 <= *(short *)(uVar5 + 0xc)) {
        sVar7 = (sVar7 >> 1) + sVar7;
        if (sVar7 < 0) {
          sVar7 = 0x7fff;
        }
        puVar3 = FUN_0050503c(param_1,sVar7 * 0xc + 0x14);
        if (puVar3 == (uint *)0x0) goto LAB_00473260;
        uVar5 = *param_1;
        puVar4 = (ushort *)((short)uVar8 * 0xc + 0x14 + uVar5);
        for (sVar6 = *(short *)(uVar5 + 0xe); sVar6 < sVar7; sVar6 = sVar6 + 1) {
          *(undefined2 *)(sVar6 * 0xc + 0x14 + uVar5) = 0xffff;
        }
        *(short *)(uVar5 + 0xe) = sVar7;
      }
      uVar8 = *(ushort *)(uVar5 + 0xc);
      puVar4[1] = uVar8;
      *(short *)(uVar5 + 0xc) = *(short *)(uVar5 + 0xc) + 1;
    }
    puVar4 = (ushort *)((short)uVar8 * 0xc + 0x14 + uVar5);
    *puVar4 = param_2;
    puVar4[1] = 0xffff;
    puVar4[2] = 2;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
LAB_004732cb:
    if (param_4 != (ushort *)0x0) {
      *param_4 = uVar8;
    }
    puVar4 = puVar4 + 2;
  }
  return puVar4;
}


