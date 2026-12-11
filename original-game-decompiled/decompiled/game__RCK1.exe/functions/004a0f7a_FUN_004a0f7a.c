
/* ==== FUN_004a0f7a @ 004a0f7a ==== 
 * signature: undefined __stdcall FUN_004a0f7a(undefined2 * param_1, undefined2 * param_2)
 * body: 004a0f7a-004a100f
 */

void FUN_004a0f7a(undefined2 *param_1,undefined2 *param_2)

{
  uint in_EAX;
  uint uVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  bool bVar7;
  
  if (DAT_00537b1e == 0) {
    return;
  }
  bVar4 = *DAT_00537af4;
  bVar5 = DAT_00537afe;
  pbVar6 = DAT_00537af4;
  uVar2 = DAT_00537b1e;
  do {
    do {
      if ((bVar5 & bVar4) == 0) {
        uVar1 = CONCAT31((int3)(in_EAX >> 8),*(undefined1 *)(param_2 + 1));
        *param_1 = *param_2;
        in_EAX = uVar1 & 0xffff;
        param_1[1] = (short)uVar1;
      }
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
      param_2 = param_2 + 2;
      param_1 = param_1 + 2;
      bVar7 = (bool)(bVar5 & 1);
      bVar5 = bVar5 >> 1 | bVar5 << 7;
    } while (!bVar7);
    while( true ) {
      pbVar6 = pbVar6 + 1;
      bVar4 = *pbVar6;
      if (uVar2 < 9) break;
      if (bVar4 == 0) {
        for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)param_1 = *(undefined1 *)param_2;
          param_2 = (undefined2 *)((int)param_2 + 1);
          param_1 = (undefined2 *)((int)param_1 + 1);
        }
      }
      else {
        if (bVar4 != 0xff) break;
        param_2 = param_2 + 0x10;
        param_1 = param_1 + 0x10;
      }
      uVar2 = uVar2 - 8;
      if (uVar2 == 0) {
        return;
      }
    }
  } while( true );
}


