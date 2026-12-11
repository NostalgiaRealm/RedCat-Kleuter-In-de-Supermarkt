
/* ==== FUN_00421621 @ 00421621 ==== 
 * signature: undefined4 __stdcall FUN_00421621(short param_1, int param_2)
 * body: 00421621-00421721
 */

uint FUN_00421621(short param_1,int param_2)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 local_8;
  
  uVar8 = 1;
  puVar7 = DAT_0052e5d8;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      local_8 = (uint)uVar8;
      sVar1 = *(short *)(*(short *)((short)uVar8 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 4 +
                        *DAT_0052b1c0);
      puVar7 = DAT_0052e5d8;
joined_r0x0042166e:
      DAT_0052e5d8 = puVar7;
      if (sVar1 != 0) {
        local_8 = CONCAT22(sVar1,(undefined2)local_8);
        piVar4 = (int *)FUN_00417827(local_8);
        puVar7 = (undefined4 *)0x0;
        if (piVar4 == (int *)0x0) break;
        iVar5 = FUN_00417827(local_8);
        sVar1 = *(short *)(iVar5 + 10);
        puVar7 = DAT_0052e5d8;
        if ((*(ushort *)(piVar4 + 3) & 0x114) == 0) {
          if ((int *)*piVar4 == (int *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)(*(int *)*piVar4 + 0xc) & 0xc;
          }
          if ((int)param_1 == uVar6) {
            if (*(char *)((int)piVar4 + 0xe) == '\n') {
              cVar2 = FUN_00413808((int)piVar4);
              puVar7 = DAT_0052e5d8;
              if (cVar2 == '\0') goto joined_r0x0042166e;
            }
            else if ((*(ushort *)(piVar4 + 3) & 0x800) == 0) {
              FUN_0045eb00(local_8);
              puVar7 = DAT_0052e5d8;
              goto joined_r0x0042166e;
            }
            FUN_00417faa(local_8,0x10);
            bVar3 = FUN_004c018d(param_2);
            puVar7 = DAT_0052e5d8;
            if (bVar3) {
              return CONCAT31(extraout_var,1);
            }
          }
        }
        goto joined_r0x0042166e;
      }
      uVar8 = uVar8 + 1;
    } while ((short)uVar8 <= *(short *)(*(int *)*puVar7 + 8));
  }
  return (uint)puVar7 & 0xffffff00;
}


