
/* ==== FUN_004bb157 @ 004bb157 ==== 
 * signature: undefined4 __stdcall FUN_004bb157(int * param_1, undefined1 * param_2, ushort param_3)
 * body: 004bb157-004bb1ef
 */

uint FUN_004bb157(int *param_1,undefined1 *param_2,ushort param_3)

{
  uint uVar1;
  byte *_Src;
  size_t sVar2;
  
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  if ((short)param_1[2] < 2) {
    uVar1 = FUN_004b9cee(&DAT_005280d4,param_2);
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    _Src = (byte *)FUN_004bb1f0(param_1);
    if (*_Src == 0xff) {
      sVar2 = _strlen((char *)(_Src + 1));
    }
    else {
      sVar2 = (size_t)*_Src;
    }
    if ((int)(short)param_3 < (int)sVar2) {
      FID_conflict__memcpy(param_2,_Src,(int)(short)param_3 + 1);
      uVar1 = (uint)param_3;
      param_2[uVar1 + 1] = 0;
      if (0xfe < param_3) {
        param_3 = 0xff;
      }
      *param_2 = (char)param_3;
    }
    else {
      uVar1 = FUN_004b9cee(_Src,param_2);
    }
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1;
}


