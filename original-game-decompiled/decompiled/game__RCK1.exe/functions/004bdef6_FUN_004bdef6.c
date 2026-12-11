
/* ==== FUN_004bdef6 @ 004bdef6 ==== 
 * signature: uint __stdcall FUN_004bdef6(undefined4 * param_1, short param_2, short param_3, undefined4 * param_4, uint param_5, short param_6, int param_7)
 * body: 004bdef6-004be13b
 */

uint FUN_004bdef6(undefined4 *param_1,short param_2,short param_3,undefined4 *param_4,uint param_5,
                 short param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  short local_18;
  short local_14;
  short local_c;
  byte *local_8;
  
  local_8 = DAT_00538390;
  if (299 < param_2) {
    FUN_00441ae8((param_2 + 0x7e) / 0x7f + (int)param_2);
    local_8 = DAT_00528f44;
  }
  if (param_6 == 1) {
    if (0 < param_3) {
      local_c = param_3;
      do {
        if (param_7 == 0) {
          (*DAT_00538394)(local_8,(int)param_2);
        }
        else {
          FUN_004bdadf(4,(uint)(0xfa < param_2),(int *)&local_8,param_2,&param_5);
        }
        uVar1 = *param_1;
        uVar2 = param_1[1];
        if (0 < param_2) {
          local_14 = param_2;
          pbVar3 = local_8;
          do {
            local_18 = 8;
            bVar4 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            do {
              uVar5 = uVar1;
              if ((bVar4 & 0x80) != 0) {
                uVar5 = uVar2;
              }
              bVar4 = bVar4 * '\x02';
              *param_4 = uVar5;
              param_4 = param_4 + 1;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else if (param_6 == 2) {
    if (0 < param_3) {
      local_c = param_3;
      do {
        if (param_7 == 0) {
          (*DAT_00538394)(local_8,(int)param_2);
        }
        else {
          FUN_004bdadf(4,(uint)(0xfa < param_2),(int *)&local_8,param_2,&param_5);
        }
        if (0 < param_2) {
          local_14 = param_2;
          pbVar3 = local_8;
          do {
            bVar4 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            *param_4 = param_1[bVar4 >> 6];
            param_4[1] = param_1[(bVar4 & 0x30) >> 4];
            param_4[2] = param_1[(bVar4 & 0xc) >> 2];
            param_4[3] = param_1[bVar4 & 3];
            param_4 = param_4 + 4;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else if ((param_6 == 4) && (0 < param_3)) {
    do {
      if (param_7 == 0) {
        (*DAT_00538394)(local_8,(int)param_2);
      }
      else {
        FUN_004bdadf(4,(uint)(0xfa < param_2),(int *)&local_8,param_2,&param_5);
      }
      if (0 < param_2) {
        local_14 = param_2;
        pbVar3 = local_8;
        do {
          bVar4 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          *param_4 = param_1[bVar4 >> 4];
          param_4[1] = param_1[bVar4 & 0xf];
          param_4 = param_4 + 2;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_5;
}


