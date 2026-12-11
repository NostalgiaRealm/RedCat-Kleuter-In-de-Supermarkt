
/* ==== FUN_0047516c @ 0047516c ==== 
 * signature: undefined __stdcall FUN_0047516c(int * param_1, int param_2, int param_3, short param_4)
 * body: 0047516c-004752de
 */

void FUN_0047516c(int *param_1,int param_2,int param_3,short param_4)

{
  longlong lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  
  pbVar2 = (byte *)0x0;
  pbVar3 = (byte *)(*param_1 + param_2);
  do {
    if (param_3 < 1) {
      return;
    }
    bVar4 = *pbVar3;
    uVar5 = (uint)(bVar4 >> 6);
    if (param_4 == 6) {
      if (bVar4 == 0x18) {
        *pbVar3 = 0x21;
      }
      else if (bVar4 == 0x1b) {
        *pbVar3 = 0x22;
      }
      else if (bVar4 == 0x59) {
        *pbVar3 = 0x67;
      }
      else if (bVar4 == 0x5a) {
        *pbVar3 = 0x68;
      }
      else if (bVar4 == 0x5b) {
        *pbVar3 = 0x69;
      }
      else if (bVar4 == 0x5c) {
        *pbVar3 = 0x6a;
      }
      else if (bVar4 == 0x5d) {
        *pbVar3 = 0x6b;
      }
    }
    if (uVar5 != 0) {
      bVar4 = bVar4 & 0x3f;
      if (bVar4 == 4) {
LAB_00475222:
        if (uVar5 == 1) {
          pbVar3[1] = (byte)((longlong)(ulonglong)pbVar3[1] / (longlong)(int)param_4);
        }
        else if (uVar5 == 2) {
          lVar1 = (longlong)(ulonglong)CONCAT11(pbVar3[1],pbVar3[2]) / (longlong)(int)param_4;
          pbVar3[1] = (byte)((ulonglong)lVar1 >> 8);
          pbVar3[2] = (byte)lVar1;
        }
      }
      else if (10 < bVar4) {
        if (bVar4 < 0xd) goto LAB_00475222;
        if (0x10 < bVar4) {
          if (bVar4 < 0x13) goto LAB_00475222;
          if ((((0x17 < bVar4) && (bVar4 < 0x1c)) && (pbVar2 != (byte *)0x0)) &&
             ((((pbVar3[1] & 0xcf) == 4 || ((pbVar3[1] & 0xcf) == 5)) &&
              (bVar4 = *pbVar2 >> 6, (*pbVar2 & 0x3f) == 1)))) {
            if (bVar4 == 1) {
              pbVar2[1] = (byte)((longlong)(ulonglong)pbVar2[1] / (longlong)(int)param_4);
            }
            else if (bVar4 == 2) {
              lVar1 = (longlong)(ulonglong)CONCAT11(pbVar2[1],pbVar2[2]) / (longlong)(int)param_4;
              pbVar2[1] = (byte)((ulonglong)lVar1 >> 8);
              pbVar2[2] = (byte)lVar1;
            }
          }
        }
      }
    }
    param_3 = param_3 - (uVar5 + 1);
    pbVar2 = pbVar3;
    pbVar3 = pbVar3 + uVar5 + 1;
  } while( true );
}


