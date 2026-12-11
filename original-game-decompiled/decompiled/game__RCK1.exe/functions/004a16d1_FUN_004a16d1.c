
/* ==== FUN_004a16d1 @ 004a16d1 ==== 
 * signature: undefined __stdcall FUN_004a16d1(undefined1 * param_1, byte * param_2, int param_3, byte param_4)
 * body: 004a16d1-004a1743
 */

void FUN_004a16d1(undefined1 *param_1,byte *param_2,int param_3,byte param_4)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  char cVar6;
  undefined1 *puVar7;
  
  if (DAT_00537b1e != 0) {
    bVar4 = param_4 & 7;
    cVar6 = bVar4 + 1;
    iVar3 = (uint)(byte)(*param_2 >> bVar4 | *param_2 << 8 - bVar4) << 8;
    sVar5 = DAT_00537b1e;
    while( true ) {
      cVar2 = (char)((uint)iVar3 >> 8);
      puVar7 = (undefined1 *)((uint)(ushort)(((ushort)((uint)iVar3 >> 8) & 1) << 3) + param_3 + 3);
      *param_1 = *puVar7;
      puVar1 = param_1 + 2;
      param_1[1] = puVar7[2];
      param_1 = param_1 + 3;
      *puVar1 = puVar7[4];
      sVar5 = sVar5 + -1;
      if (sVar5 == 0) break;
      iVar3 = (uint)(byte)(cVar2 << 1 | cVar2 < '\0') << 8;
      cVar6 = cVar6 + -1;
      if (cVar6 == '\0') {
        param_2 = param_2 + 1;
        cVar6 = '\b';
        iVar3 = (uint)(byte)(*param_2 << 1 | (char)*param_2 < '\0') << 8;
      }
    }
  }
  return;
}


