
/* ==== FUN_0042fce5 @ 0042fce5 ==== 
 * signature: undefined __stdcall FUN_0042fce5(byte * param_1, byte * param_2, undefined2 param_3, int param_4)
 * body: 0042fce5-0042fd8a
 */

void FUN_0042fce5(byte *param_1,byte *param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte *pbVar4;
  ushort uVar5;
  byte *pbVar6;
  ushort local_6;
  
  uVar3 = 0;
  local_6 = (ushort)*param_2;
  pbVar4 = param_2 + 1;
  do {
    if ((short)local_6 < 1) break;
    bVar1 = *pbVar4;
    if (((bVar1 == 0x5e) && (bVar2 = pbVar4[1], 0x2f < bVar2)) && (bVar2 < 0x34)) {
      if (param_4 != 0) {
        *(undefined2 *)(&DAT_0052e588 + (short)(bVar2 - 0x30) * 2) = param_3;
      }
      pbVar6 = (byte *)(&DAT_00538480)[(short)(bVar2 - 0x30)];
      if (pbVar6 != (byte *)0x0) {
        for (uVar5 = (ushort)*pbVar6; (uVar3 < 0xff && (pbVar6 = pbVar6 + 1, 0 < (short)uVar5));
            uVar5 = uVar5 - 1) {
          uVar3 = uVar3 + 1;
          *param_1 = *pbVar6;
          param_1 = param_1 + 1;
        }
      }
      local_6 = local_6 - 1;
      pbVar4 = pbVar4 + 2;
    }
    else {
      uVar3 = uVar3 + 1;
      pbVar4 = pbVar4 + 1;
      *param_1 = bVar1;
      param_1 = param_1 + 1;
    }
    local_6 = local_6 - 1;
  } while (uVar3 < 0xff);
  *param_1 = 0;
  return;
}


