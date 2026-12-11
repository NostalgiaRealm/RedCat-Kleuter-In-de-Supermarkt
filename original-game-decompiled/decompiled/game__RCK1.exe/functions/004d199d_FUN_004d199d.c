
/* ==== FUN_004d199d @ 004d199d ==== 
 * signature: ushort __stdcall FUN_004d199d(int param_1, ushort param_2)
 * body: 004d199d-004d1a24
 */

ushort FUN_004d199d(int param_1,ushort param_2)

{
  UINT UVar1;
  UINT UVar2;
  LPCSTR lpString;
  
  if (param_1 == 0) {
    if ((param_2 & 1) == 0) {
      return param_2;
    }
    if ((param_2 & 2) == 0) {
      return param_2;
    }
    lpString = &DAT_0052bd78;
  }
  else {
    UVar1 = GetProfileIntA(s_TrueType_0052bd88,s_TTEnable_0052bd94,1);
    UVar2 = GetProfileIntA(s_TrueType_0052bd88,s_TTOnly_0052bd80,0);
    if (UVar1 == 0) {
      return 0;
    }
    if (UVar2 == 0) {
      return 1;
    }
    param_2 = 3;
    lpString = &DAT_0052bd7c;
  }
  WriteProfileStringA(s_TrueType_0052bd88,s_TTOnly_0052bd80,lpString);
  return param_2;
}


