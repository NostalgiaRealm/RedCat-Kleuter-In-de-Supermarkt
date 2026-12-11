
/* ==== FUN_004bdd39 @ 004bdd39 ==== 
 * signature: uint __stdcall FUN_004bdd39(short param_1, short param_2, short param_3, short param_4, undefined1 * param_5, uint param_6)
 * body: 004bdd39-004bde40
 */

uint FUN_004bdd39(short param_1,short param_2,short param_3,short param_4,undefined1 *param_5,
                 uint param_6)

{
  short sVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 unaff_EBP;
  short sVar4;
  short local_10;
  undefined1 *local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = (int)((int)param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
  sVar1 = (short)uVar2;
  uVar2 = uVar2 & 0xffff;
  local_6 = sVar1 * param_2;
  local_c = DAT_00538390;
  if (299 < local_6) {
    FUN_00441ae8((local_6 + 0x7e) / 0x7f + (uint)local_6);
    local_c = DAT_00528f44;
  }
  if (0 < param_4) {
    local_10 = param_4;
    do {
      FUN_004bdadf(param_1,(uint)(0xfa < param_3),(int *)&local_c,local_6,&param_6);
      if (param_2 == 4) {
        sVar4 = 0;
        puVar3 = local_c;
        if (sVar1 != 0) {
          do {
            sVar4 = sVar4 + 1;
            *param_5 = puVar3[uVar2 * 3];
            param_5[1] = puVar3[uVar2 * 2];
            param_5[2] = puVar3[uVar2];
            param_5[3] = *puVar3;
            param_5 = param_5 + 4;
            puVar3 = puVar3 + 1;
          } while ((int)sVar4 < (int)uVar2);
        }
      }
      else {
        sVar4 = 0;
        puVar3 = local_c;
        if (sVar1 != 0) {
          do {
            sVar4 = sVar4 + 1;
            *param_5 = puVar3[uVar2 * 2];
            param_5[1] = puVar3[uVar2];
            param_5[2] = *puVar3;
            param_5[3] = 0;
            param_5 = param_5 + 4;
            puVar3 = puVar3 + 1;
          } while ((int)sVar4 < (int)uVar2);
        }
      }
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return param_6;
}


