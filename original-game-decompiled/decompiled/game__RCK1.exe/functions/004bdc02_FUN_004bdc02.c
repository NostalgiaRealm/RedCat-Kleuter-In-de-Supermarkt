
/* ==== FUN_004bdc02 @ 004bdc02 ==== 
 * signature: uint __stdcall FUN_004bdc02(short param_1, short param_2, short param_3, short param_4, undefined1 * param_5, uint param_6)
 * body: 004bdc02-004bdd38
 */

uint FUN_004bdc02(short param_1,short param_2,short param_3,short param_4,undefined1 *param_5,
                 uint param_6)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  short local_10;
  ushort *local_c;
  short local_6;
  
  local_6 = (short)((int)param_3 / 2);
  uVar3 = ((int)param_3 / 2) * 2;
  uVar4 = (ushort)uVar3;
  local_c = DAT_00538390;
  if (299 < uVar4) {
    uVar3 = uVar3 & 0xffff;
    FUN_00441ae8((uVar3 + 0x7e) / 0x7f + uVar3);
    local_c = DAT_00528f44;
  }
  sVar5 = 0;
  if (0 < param_4) {
    do {
      if (param_1 < 0) {
        return param_6;
      }
      if (param_1 < 2) {
        (*DAT_00538394)(local_c,(int)param_3);
        FUN_004108c1((undefined1 *)local_c,(int)param_3);
      }
      else {
        if (param_1 != 3) {
          return param_6;
        }
        FUN_004bdadf(3,(uint)(0xfa < param_3),(int *)&local_c,uVar4,&param_6);
      }
      if ((param_2 == 3) && (0 < local_6)) {
        local_10 = local_6;
        puVar2 = local_c;
        do {
          uVar1 = *puVar2;
          puVar2 = puVar2 + 1;
          *param_5 = (char)((int)((uVar1 & 0x1f) * 0x21) >> 2);
          param_5[1] = (char)((int)((uint)((uVar1 & 0x3e0) >> 5) * 0x21) >> 2);
          param_5[2] = (char)((int)((uint)((uVar1 & 0x7c00) >> 10) * 0x21) >> 2);
          param_5[3] = 0;
          param_5 = param_5 + 4;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < param_4);
  }
  return param_6;
}


