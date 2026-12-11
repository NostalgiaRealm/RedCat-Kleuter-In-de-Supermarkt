
/* ==== FUN_1000a91c @ 1000a91c ==== 
 * signature: undefined __cdecl FUN_1000a91c(byte * param_1, byte * param_2, size_t param_3)
 * body: 1000a91c-1000aa8d
 */

void __cdecl FUN_1000a91c(byte *param_1,byte *param_2,size_t param_3)

{
  byte *pbVar1;
  byte *_Dest;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  LPCSTR lpString;
  byte *pbVar7;
  byte *local_c;
  
  if (param_1 != param_2) {
    _strncpy((char *)param_1,(char *)param_2,param_3);
    param_1[param_3 - 1] = 0;
  }
  _Dest = (byte *)FUN_100160dc((LPCSTR)param_1,0x25);
  local_c = param_1;
  do {
    if (_Dest == (byte *)0x0) {
      return;
    }
    param_2 = (byte *)0x0;
    pbVar7 = _Dest;
    if (DAT_100256cc == 0) {
LAB_1000aa50:
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar1 + 1;
        if (*pbVar7 == 0) break;
      } while (*pbVar7 != 0x25);
      if (*pbVar7 == 0x25) {
        pbVar7 = pbVar1 + 2;
      }
      iVar3 = lstrlenA((LPCSTR)pbVar7);
      FUN_10018b70((undefined4 *)_Dest,(undefined4 *)pbVar7,iVar3 + 1);
    }
    else {
      do {
        iVar5 = ((uint)param_2 & 0xffff) * 0x11;
        pvVar2 = (void *)lstrlenA((LPCSTR)(DAT_10025538 + iVar5));
        iVar3 = FUN_1001d4c0(_Dest,(char *)(DAT_10025538 + iVar5),pvVar2);
        if ((iVar3 == 0) && (*(char *)(iVar5 + DAT_10025538) != '\0')) break;
        param_2 = param_2 + 1;
      } while ((ushort)param_2 < DAT_100256cc);
      if (DAT_100256cc <= (ushort)param_2) goto LAB_1000aa50;
      iVar3 = lstrlenA((LPCSTR)(((uint)param_2 & 0xffff) * 0x11 + DAT_10025538));
      iVar5 = lstrlenA((LPCSTR)(_Dest + iVar3));
      iVar6 = ((uint)param_2 & 0xffff) * 0x100;
      iVar4 = lstrlenA((LPCSTR)(DAT_10024f38 + iVar6));
      pbVar7 = (byte *)(iVar5 + 1U);
      if ((int)(param_1 + (param_3 - (int)(_Dest + iVar4))) < (int)(iVar5 + 1U)) {
        pbVar7 = param_1 + (param_3 - (int)(_Dest + iVar4));
      }
      if (0 < (int)pbVar7) {
        FUN_10018b70((undefined4 *)(_Dest + iVar4),(undefined4 *)(_Dest + iVar3),(uint)pbVar7);
      }
      lpString = (LPCSTR)(iVar6 + DAT_10024f38);
      local_c = (byte *)lstrlenA(lpString);
      if ((int)(param_1 + param_3 + (-1 - (int)_Dest)) < (int)local_c) {
        param_1[param_3 - 1] = 0;
        local_c = param_1 + param_3 + (-1 - (int)_Dest);
      }
      if (0 < (int)local_c) {
        _strncpy((char *)_Dest,lpString,(size_t)local_c);
      }
      local_c = _Dest + (int)local_c;
    }
    _Dest = (byte *)FUN_100160dc((LPCSTR)local_c,0x25);
  } while( true );
}


