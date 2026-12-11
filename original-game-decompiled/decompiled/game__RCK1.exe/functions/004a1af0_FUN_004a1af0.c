
/* ==== FUN_004a1af0 @ 004a1af0 ==== 
 * signature: undefined __stdcall FUN_004a1af0(undefined1 * param_1, byte * param_2, int param_3, byte param_4)
 * body: 004a1af0-004a1b67
 */

void FUN_004a1af0(undefined1 *param_1,byte *param_2,int param_3,byte param_4)

{
  undefined1 *puVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  char cVar5;
  undefined1 *puVar6;
  
  if (DAT_00537b1e != 0) {
    bVar3 = param_4 & 4;
    cVar5 = (bVar3 >> 2) + 1;
    iVar2 = (uint)(byte)(*param_2 >> bVar3 | *param_2 << 8 - bVar3) << 8;
    sVar4 = DAT_00537b1e;
    while( true ) {
      bVar3 = (byte)((uint)iVar2 >> 8);
      puVar6 = (undefined1 *)((uint)(ushort)(((ushort)((uint)iVar2 >> 8) & 0xf) << 3) + param_3 + 3)
      ;
      *param_1 = *puVar6;
      puVar1 = param_1 + 2;
      param_1[1] = puVar6[2];
      param_1 = param_1 + 3;
      *puVar1 = puVar6[4];
      sVar4 = sVar4 + -1;
      if (sVar4 == 0) break;
      iVar2 = (uint)(byte)(bVar3 << 4 | bVar3 >> 4) << 8;
      cVar5 = cVar5 + -1;
      if (cVar5 == '\0') {
        param_2 = param_2 + 1;
        cVar5 = '\x02';
        iVar2 = (uint)(byte)(*param_2 << 4 | *param_2 >> 4) << 8;
      }
    }
  }
  return;
}


