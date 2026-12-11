
/* ==== FUN_0040800d @ 0040800d ==== 
 * signature: undefined __stdcall FUN_0040800d(int * param_1)
 * body: 0040800d-00408248
 */

void FUN_0040800d(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  short sVar7;
  bool bVar8;
  byte local_5;
  undefined4 local_4;
  
  uVar1 = *(ushort *)((int)param_1 + 0x1a);
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    local_5 = 0;
    if (DAT_0052f70b != '\0') {
      FUN_00407a46(param_1);
      if (*(char *)(iVar2 + 0x5f30) != '\0') {
        FUN_004dec63((short *)(iVar2 + (short)uVar1 * 8 + 0x1b48),(short *)(iVar2 + 0x510e),
                     (short *)(iVar2 + 0x5116));
      }
    }
    puVar3 = local_4;
    if ((0 < (short)uVar1) && ((short)uVar1 < 0x7e)) {
      if ((short)uVar1 < 0x80) {
        bVar8 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x546a + iVar2) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar8 = false;
      }
      if ((!bVar8) &&
         (puVar3 = *(undefined **)((short)uVar1 * 0x18 + 0xfac + iVar2), sVar7 = (short)puVar3,
         0 < sVar7)) {
        if ((sVar7 <= *(short *)(*(int *)*DAT_0052e5d8 + 8)) &&
           ((local_4._2_2_ = (short)((uint)puVar3 >> 0x10), 0 < local_4._2_2_ &&
            (local_4._2_2_ <=
             *(short *)(*(short *)(sVar7 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                       *DAT_0052b1c0))))) {
          local_4 = puVar3;
          iVar6 = FUN_00417896(puVar3);
          puVar3 = local_4;
          if (iVar6 != 0) {
            cVar5 = FUN_004befa8((short)*(char *)(iVar6 + 0xe));
            puVar3 = local_4;
            if (cVar5 != '\0') {
              cVar5 = FUN_00420050(local_4);
              puVar3 = local_4;
              if (((cVar5 != '\0') && (*(int **)(iVar6 + 0x10) != (int *)0x0)) &&
                 (*(int *)(**(int **)(iVar6 + 0x10) + 0x3e) != 0)) {
                FUN_004fb14d(local_4);
                *(undefined1 *)(iVar2 + 0x5f12) = 1;
                FUN_004fb359(iVar2,uVar1);
                *(ushort *)(iVar2 + 0x5f0c) = uVar1;
                local_5 = 1;
                uVar4 = *(undefined4 *)(iVar2 + 0x1b4c + (short)uVar1 * 8);
                *(undefined4 *)(iVar2 + 0x5f04) = *(undefined4 *)(iVar2 + (short)uVar1 * 8 + 0x1b48)
                ;
                *(undefined4 *)(iVar2 + 0x5f08) = uVar4;
                FUN_004fb543('\x01');
                puVar3 = local_4;
              }
            }
          }
        }
      }
    }
    local_4 = puVar3;
    if (DAT_0052f70b != '\0') {
      iVar6 = FUN_00417827(*(undefined4 *)(iVar2 + 0x5f0e));
      FUN_004dda4b(&local_4);
      FUN_004e006e(DAT_00532b4e);
      if ((short)uVar1 < 0x80) {
        bVar8 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x545a + iVar2) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar8 = false;
      }
      if ((!bVar8) || ((iVar6 != 0 && ((*(byte *)(iVar6 + 0x31) & 2) != 0)))) {
        FUN_004f9986(*(short *)((int)DAT_0052e5d8 + 0xba),*(short *)(DAT_0052e5d8 + 0x2f));
      }
      FUN_004e006e(local_4);
    }
    param_1[7] = (uint)local_5;
  }
  return;
}


