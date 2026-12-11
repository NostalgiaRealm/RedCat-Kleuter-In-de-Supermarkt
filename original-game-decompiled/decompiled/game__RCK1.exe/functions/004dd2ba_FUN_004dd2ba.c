
/* ==== FUN_004dd2ba @ 004dd2ba ==== 
 * signature: uint __stdcall FUN_004dd2ba(ushort * param_1)
 * body: 004dd2ba-004dd32a
 */

uint FUN_004dd2ba(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  bVar7 = (byte)(uVar3 >> 8);
  bVar5 = (byte)(uVar2 >> 8);
  if (((DAT_0052bf08 < 9) && (((uVar1 >> 8 != 0 || (uVar2 >> 8 != 0)) || (uVar3 >> 8 != 0)))) &&
     (((uVar1 >> 8 != 0xff || (uVar2 >> 8 != 0xff)) || (uVar3 >> 8 != 0xff)))) {
    uVar6 = (uint)bVar5 << 8;
    uVar4 = (uint)CONCAT11(2,bVar7) << 0x10;
  }
  else {
    uVar4 = (uint)bVar5 << 8;
    uVar6 = (uint)bVar7 << 0x10;
  }
  return uVar4 | uVar6 | (uint)(byte)(uVar1 >> 8);
}


