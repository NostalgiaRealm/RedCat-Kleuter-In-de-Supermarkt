
/* ==== FUN_00409f13 @ 00409f13 ==== 
 * signature: uint __stdcall FUN_00409f13(uint param_1, uint param_2, ushort param_3)
 * body: 00409f13-0040a007
 */

uint FUN_00409f13(uint param_1,uint param_2,ushort param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 local_8;
  
  if ((byte)param_1 < (byte)param_2) {
    cVar1 = *(char *)((((param_2 & 0xff) - (param_1 & 0xff)) * 0x10 - (uint)param_3) + 0xf +
                     DAT_0052dec4) + (byte)param_1;
  }
  else {
    cVar1 = *(char *)(((param_1 & 0xff) - (param_2 & 0xff)) * 0x10 + (uint)param_3 + DAT_0052dec4) +
            (byte)param_2;
  }
  if (param_1._1_1_ < param_2._1_1_) {
    cVar2 = *(char *)((((uint)param_2._1_1_ - (uint)param_1._1_1_) * 0x10 - (uint)param_3) + 0xf +
                     DAT_0052dec4) + param_1._1_1_;
  }
  else {
    cVar2 = *(char *)(((uint)param_1._1_1_ - (uint)param_2._1_1_) * 0x10 + (uint)param_3 +
                     DAT_0052dec4) + param_2._1_1_;
  }
  if (param_1._2_1_ < param_2._2_1_) {
    cVar3 = *(char *)((((uint)param_2._2_1_ - (uint)param_1._2_1_) * 0x10 - (uint)param_3) + 0xf +
                     DAT_0052dec4) + param_1._2_1_;
  }
  else {
    cVar3 = *(char *)(((uint)param_1._2_1_ - (uint)param_2._2_1_) * 0x10 + (uint)param_3 +
                     DAT_0052dec4) + param_2._2_1_;
  }
  local_8 = (uint)CONCAT12(cVar3,CONCAT11(cVar2,cVar1));
  return local_8;
}


