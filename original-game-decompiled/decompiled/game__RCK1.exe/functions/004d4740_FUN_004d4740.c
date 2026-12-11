
/* ==== FUN_004d4740 @ 004d4740 ==== 
 * signature: bool __stdcall FUN_004d4740(ushort param_1, ushort param_2)
 * body: 004d4740-004d4b6f
 */

bool FUN_004d4740(ushort param_1,ushort param_2)

{
  ushort *puVar1;
  bool bVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  bVar3 = true;
  if (((((short)param_1 < 0) || ((short)param_2 < 0)) || (DAT_005368f0 <= (short)param_1)) ||
     (DAT_005368d8 <= (short)param_2)) {
    bVar3 = false;
  }
  else {
    bVar2 = FUN_004d46dd(param_1,param_2);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      if (DAT_005368dc < 999) {
        if ((-1 < (short)param_2 + 1) && ((short)param_2 + 1 < (int)DAT_005368d8)) {
          *DAT_005368e8 = param_2;
          DAT_005368e8[1] = param_1;
          DAT_005368e8[2] = param_1;
          DAT_005368e8[3] = 1;
          DAT_005368e8 = DAT_005368e8 + 4;
          DAT_005368dc = DAT_005368dc + 1;
        }
      }
      else {
        DAT_005368e4 = 1;
      }
      if (DAT_005368dc < 999) {
        if ((-1 < (short)param_2) && ((short)param_2 < DAT_005368d8)) {
          *DAT_005368e8 = param_2 + 1;
          DAT_005368e8[1] = param_1;
          DAT_005368e8[2] = param_1;
          DAT_005368e8[3] = 0xffff;
          DAT_005368e8 = DAT_005368e8 + 4;
          DAT_005368dc = DAT_005368dc + 1;
        }
      }
      else {
        DAT_005368e4 = 1;
      }
      if (0 < DAT_005368dc) {
        param_1 = local_8;
        if (DAT_005368dc < 1) goto joined_r0x004d48cf;
        do {
          puVar1 = DAT_005368e8;
          DAT_005368e8 = DAT_005368e8 + -4;
          DAT_005368dc = DAT_005368dc + -1;
          local_6 = puVar1[-1];
          param_1 = puVar1[-3];
          param_2 = *DAT_005368e8 + local_6;
          local_a = puVar1[-2];
          local_8 = param_1;
joined_r0x004d48cf:
          while ((-1 < (short)param_1 &&
                 (bVar3 = FUN_004d46dd(param_1,param_2), CONCAT31(extraout_var_00,bVar3) != 0))) {
            *DAT_005368f4 = *DAT_005368f4 | 0x80U >> ((byte)param_1 & 7);
            param_1 = param_1 - 1;
          }
          if ((short)local_8 <= (short)param_1) goto joined_r0x004d4a3b;
          local_c = param_1 + 1;
          if ((short)local_c < (short)local_8) {
            if (DAT_005368dc < 999) {
              if ((-1 < (int)(short)param_2 - (int)(short)local_6) &&
                 ((int)(short)param_2 - (int)(short)local_6 < (int)DAT_005368d8)) {
                *DAT_005368e8 = param_2;
                DAT_005368e8[1] = local_c;
                DAT_005368e8[2] = local_8 - 1;
                DAT_005368e8[3] = -local_6;
                DAT_005368e8 = DAT_005368e8 + 4;
                DAT_005368dc = DAT_005368dc + 1;
              }
            }
            else {
              DAT_005368e4 = 1;
            }
          }
          param_1 = local_8 + 1;
          do {
            if ((short)param_1 < DAT_005368f0) {
              do {
                bVar3 = FUN_004d46dd(param_1,param_2);
                if (CONCAT31(extraout_var_02,bVar3) == 0) break;
                *DAT_005368f4 = *DAT_005368f4 | 0x80U >> ((byte)param_1 & 7);
                param_1 = param_1 + 1;
              } while ((short)param_1 < DAT_005368f0);
            }
            if (DAT_005368dc < 999) {
              if ((-1 < (int)(short)param_2 + (int)(short)local_6) &&
                 ((int)(short)param_2 + (int)(short)local_6 < (int)DAT_005368d8)) {
                *DAT_005368e8 = param_2;
                DAT_005368e8[1] = local_c;
                DAT_005368e8[2] = param_1 - 1;
                DAT_005368e8[3] = local_6;
                DAT_005368e8 = DAT_005368e8 + 4;
                DAT_005368dc = DAT_005368dc + 1;
              }
            }
            else {
              DAT_005368e4 = 1;
            }
            if ((short)local_a + 1 < (int)(short)param_1) {
              if (DAT_005368dc < 999) {
                if ((-1 < (int)(short)param_2 - (int)(short)local_6) &&
                   ((int)(short)param_2 - (int)(short)local_6 < (int)DAT_005368d8)) {
                  *DAT_005368e8 = param_2;
                  DAT_005368e8[1] = local_a + 1;
                  DAT_005368e8[2] = param_1 - 1;
                  DAT_005368e8[3] = -local_6;
                  DAT_005368e8 = DAT_005368e8 + 4;
                  DAT_005368dc = DAT_005368dc + 1;
                }
              }
              else {
                DAT_005368e4 = 1;
              }
            }
joined_r0x004d4a3b:
            do {
              local_c = param_1 + 1;
              param_1 = local_c;
              if ((short)local_a < (short)local_c) break;
              bVar3 = FUN_004d46dd(local_c,param_2);
            } while (CONCAT31(extraout_var_01,bVar3) == 0);
          } while ((short)local_c <= (short)local_a);
        } while (0 < DAT_005368dc);
      }
      bVar3 = DAT_005368e4 == 0;
    }
  }
  return bVar3;
}


