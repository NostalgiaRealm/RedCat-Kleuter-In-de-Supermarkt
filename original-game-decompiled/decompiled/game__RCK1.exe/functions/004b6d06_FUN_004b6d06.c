
/* ==== FUN_004b6d06 @ 004b6d06 ==== 
 * signature: undefined __stdcall FUN_004b6d06(uint * param_1, int param_2)
 * body: 004b6d06-004b6d83
 */

void FUN_004b6d06(uint *param_1,int param_2)

{
  byte *_Str;
  short *psVar1;
  int iVar2;
  size_t sVar3;
  
  psVar1 = (short *)FUN_005050ac(param_1);
  _Str = (byte *)(psVar1 + *psVar1 * 8 + 1);
  iVar2 = FUN_0050506e(param_1);
  while( true ) {
    if (param_2 < 1) {
      FUN_0043599c(0);
      FUN_004b9df2((char *)_Str,_Str,0x104);
      FUN_00436a68(_Str,&DAT_005280d4,&DAT_005280d4,&DAT_005280d4);
      FUN_004b9db8(_Str,_Str);
      FUN_00409b77(0xc76,(undefined *)0x0);
      return;
    }
    if ((byte *)((int)psVar1 + iVar2) <= _Str) break;
    param_2 = param_2 + -1;
    sVar3 = _strlen((char *)_Str);
    _Str = _Str + sVar3 + 1;
  }
  return;
}


