
/* ==== FUN_004dde4a @ 004dde4a ==== 
 * signature: undefined __stdcall FUN_004dde4a(int param_1, short param_2)
 * body: 004dde4a-004dded2
 */

void FUN_004dde4a(int param_1,short param_2)

{
  undefined2 *puVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = (int)DAT_00537ad4;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  puVar1 = (undefined2 *)(param_1 + 0x22);
  *(ushort *)(param_1 + 4) =
       (short)((int)(param_2 * iVar4 + (param_2 * iVar4 >> 0x1f & 7U)) >> 3) + 1U & 0x3ffe | 0x8000;
  sVar3 = DAT_00537ad4;
  psVar2 = (short *)(param_1 + 0x24);
  *(short *)(param_1 + 0x20) = DAT_00537ad4;
  *puVar1 = 1;
  *psVar2 = DAT_00537ad4;
  if (8 < DAT_00537ad4) {
    *(undefined2 *)(param_1 + 0x1e) = 0x10;
    *puVar1 = 3;
    if (sVar3 == 0x10) {
      *psVar2 = 5;
    }
    else {
      *psVar2 = 8;
      if (sVar3 == 0x20) {
        *puVar1 = 4;
      }
    }
  }
  return;
}


