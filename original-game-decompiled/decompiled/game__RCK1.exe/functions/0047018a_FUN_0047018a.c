
/* ==== FUN_0047018a @ 0047018a ==== 
 * signature: undefined __stdcall FUN_0047018a(void)
 * body: 0047018a-00470240
 */

void FUN_0047018a(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 unaff_ESI;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_00471d27((byte *)&local_10);
  if ((local_10 == 8) && (0x2a < local_c)) {
    FUN_0047170c(DAT_00535c72);
    sVar1 = FUN_004703b6(DAT_00535c72,0x3b,0x10,*(undefined2 *)(*DAT_00535c78 + 0x2a),
                         *(undefined4 *)(*DAT_00535c78 + 0x2c),&local_8);
    if (sVar1 == 0) {
      uVar2 = FUN_00482d1a((ushort)local_c);
      *(undefined2 *)(*local_8 + 0x30) = uVar2;
      FUN_0047a7ce(DAT_00535d3a,local_8,CONCAT22((short)((uint)unaff_ESI >> 0x10),(ushort)local_c));
      FUN_00483636(local_8);
      *(undefined2 *)(*local_8 + 0x16) = *(undefined2 *)(*DAT_00535c78 + 0x12);
      *(byte *)(*DAT_00535c78 + 0x27) = *(byte *)(*DAT_00535c78 + 0x27) | 1;
      sVar1 = DAT_00535c70;
    }
  }
  else {
    FUN_00471cad(0x16);
    sVar1 = DAT_00535c70;
  }
  DAT_00535c70 = sVar1;
  return;
}


