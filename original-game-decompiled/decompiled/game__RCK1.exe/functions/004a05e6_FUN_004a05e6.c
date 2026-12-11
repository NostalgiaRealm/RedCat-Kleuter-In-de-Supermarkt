
/* ==== FUN_004a05e6 @ 004a05e6 ==== 
 * signature: undefined __stdcall FUN_004a05e6(undefined2 * param_1, undefined2 * param_2)
 * body: 004a05e6-004a0671
 */

void FUN_004a05e6(undefined2 *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  bool bVar7;
  
  if (DAT_00537b1e != 0) {
    bVar4 = *DAT_00537af4;
    bVar5 = DAT_00537afe;
    pbVar6 = DAT_00537af4;
    uVar2 = DAT_00537b1e;
LAB_004a060e:
    if ((bVar5 & bVar4) == 0) {
      uVar1 = *(undefined1 *)(param_2 + 1);
      *param_1 = *param_2;
      *(undefined1 *)(param_1 + 1) = uVar1;
    }
    uVar2 = uVar2 - 1;
    if (uVar2 != 0) {
      param_2 = (undefined2 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
      bVar7 = (bool)(bVar5 & 1);
      bVar5 = bVar5 >> 1 | bVar5 << 7;
      if (bVar7) {
        while( true ) {
          pbVar6 = pbVar6 + 1;
          bVar4 = *pbVar6;
          if (uVar2 < 9) break;
          if (bVar4 == 0) {
            for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined1 *)param_1 = *(undefined1 *)param_2;
              param_2 = (undefined2 *)((int)param_2 + 1);
              param_1 = (undefined2 *)((int)param_1 + 1);
            }
            uVar2 = uVar2 - 8;
          }
          else {
            if (bVar4 != 0xff) break;
            param_2 = param_2 + 0xc;
            param_1 = param_1 + 0xc;
            uVar2 = uVar2 - 8;
          }
        }
      }
      goto LAB_004a060e;
    }
  }
  return;
}


