
/* ==== FUN_0049fc38 @ 0049fc38 ==== 
 * signature: undefined __stdcall FUN_0049fc38(undefined2 * param_1, undefined2 * param_2)
 * body: 0049fc38-0049fcb4
 */

void FUN_0049fc38(undefined2 *param_1,undefined2 *param_2)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (DAT_00537b1e != 0) {
    bVar3 = *DAT_00537af4;
    bVar4 = DAT_00537afe;
    pbVar5 = DAT_00537af4;
    uVar1 = DAT_00537b1e;
LAB_0049fc60:
    if ((bVar4 & bVar3) == 0) {
      *param_1 = *param_2;
    }
    uVar1 = uVar1 - 1;
    if (uVar1 != 0) {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      bVar6 = (bool)(bVar4 & 1);
      bVar4 = bVar4 >> 1 | bVar4 << 7;
      if (bVar6) {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          bVar3 = *pbVar5;
          if (uVar1 < 9) break;
          if (bVar3 == 0) {
            for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)param_1 = *(undefined1 *)param_2;
              param_2 = (undefined2 *)((int)param_2 + 1);
              param_1 = (undefined2 *)((int)param_1 + 1);
            }
            uVar1 = uVar1 - 8;
          }
          else {
            if (bVar3 != 0xff) break;
            param_2 = param_2 + 8;
            param_1 = param_1 + 8;
            uVar1 = uVar1 - 8;
          }
        }
      }
      goto LAB_0049fc60;
    }
  }
  return;
}


