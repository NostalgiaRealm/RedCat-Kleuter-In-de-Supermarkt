
/* ==== FUN_0047a6ff @ 0047a6ff ==== 
 * signature: undefined __stdcall FUN_0047a6ff(undefined4 * param_1, short param_2)
 * body: 0047a6ff-0047a795
 */

void FUN_0047a6ff(undefined4 *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *_Src;
  
  sVar2 = FUN_00482d28(param_2);
  cVar1 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 0x10) {
    uVar3 = FUN_0048317b(0x10);
    cVar1 = (char)uVar3;
  }
  if (cVar1 != '\0') {
    DAT_00535d0a = DAT_00535d0a + 2;
    DAT_00535d02 = DAT_00535d02 + 0x10;
    _Src = (undefined4 *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    FID_conflict__memcpy(_Src + 4,_Src,(short)DAT_00535d0a * 8 - 0x10);
    *_Src = 8;
    _Src[1] = 0x74;
    _Src[2] = 8;
    _Src[3] = (int)sVar2;
    FUN_0047a796(param_1);
  }
  return;
}


