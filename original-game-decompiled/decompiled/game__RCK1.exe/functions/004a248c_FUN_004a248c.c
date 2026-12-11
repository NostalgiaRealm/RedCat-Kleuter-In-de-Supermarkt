
/* ==== FUN_004a248c @ 004a248c ==== 
 * signature: undefined __stdcall FUN_004a248c(undefined1 * param_1, byte * param_2, int param_3, byte param_4)
 * body: 004a248c-004a2523
 */

void FUN_004a248c(undefined1 *param_1,byte *param_2,int param_3,byte param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  byte bVar7;
  short sVar8;
  char cVar9;
  undefined1 *puVar10;
  uint uVar6;
  
  iVar3 = DAT_00537ae0;
  iVar2 = DAT_00537adc;
  if (DAT_00537b1e != 0) {
    bVar7 = param_4 & 4;
    cVar9 = (bVar7 >> 2) + 1;
    iVar5 = (uint)(byte)(*param_2 >> bVar7 | *param_2 << 8 - bVar7) << 8;
    sVar8 = DAT_00537b1e;
    while( true ) {
      bVar7 = (byte)((uint)iVar5 >> 8);
      uVar6 = CONCAT31((int3)((uint)iVar5 >> 8),bVar7) & 0xffffff0f;
      uVar4 = (ushort)uVar6;
      if (*(char *)((bVar7 & 0xf) + iVar2) != '\0') {
        uVar4 = (ushort)CONCAT31((int3)(uVar6 >> 8),*(undefined1 *)(iVar3 + (bVar7 & 0xf)));
      }
      puVar10 = (undefined1 *)((uint)(ushort)((uVar4 & 0xff) << 3) + param_3 + 3);
      *param_1 = *puVar10;
      puVar1 = param_1 + 2;
      param_1[1] = puVar10[2];
      param_1 = param_1 + 3;
      *puVar1 = puVar10[4];
      sVar8 = sVar8 + -1;
      if (sVar8 == 0) break;
      bVar7 = (byte)(uVar4 >> 8);
      iVar5 = (uint)(byte)(bVar7 << 4 | bVar7 >> 4) << 8;
      cVar9 = cVar9 + -1;
      if (cVar9 == '\0') {
        param_2 = param_2 + 1;
        cVar9 = '\x02';
        iVar5 = (uint)(byte)(*param_2 << 4 | *param_2 >> 4) << 8;
      }
    }
  }
  return;
}


