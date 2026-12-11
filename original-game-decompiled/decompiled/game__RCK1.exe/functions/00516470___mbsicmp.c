
/* ==== __mbsicmp @ 00516470 ==== 
 * signature: int __cdecl __mbsicmp(uchar * _Str1, uchar * _Str2)
 * body: 00516470-00516593
 * note: Library Function - Single Match  __mbsicmp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __mbsicmp
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbsicmp(uchar *_Str1,uchar *_Str2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  ushort uVar6;
  byte *pbVar7;
  
  if (DAT_0052ce64 == 0) {
    iVar3 = __strcmpi((char *)_Str1,(char *)_Str2);
    return iVar3;
  }
  while( true ) {
    pbVar4 = _Str1 + 1;
    bVar1 = *_Str1;
    uVar6 = (ushort)bVar1;
    if ((*(byte *)((int)&DAT_0052cd60 + bVar1 + 1) & 4) == 0) {
      if ((0x40 < uVar6) && (uVar6 < 0x5b)) {
        uVar6 = uVar6 + 0x20;
      }
    }
    else {
      bVar2 = *pbVar4;
      if (bVar2 == 0) {
        uVar6 = 0;
      }
      else {
        pbVar4 = _Str1 + 2;
        uVar6 = CONCAT11(bVar1,bVar2);
        if ((uVar6 < DAT_0052ce70) || (DAT_0052ce72 < uVar6)) {
          if ((DAT_0052ce74._2_2_ <= uVar6) && (uVar6 <= DAT_0052ce78)) {
            uVar6 = uVar6 + _DAT_0052ce7a;
          }
        }
        else {
          uVar6 = uVar6 + (short)DAT_0052ce74;
        }
      }
    }
    pbVar7 = _Str2 + 1;
    bVar1 = *_Str2;
    uVar5 = (ushort)bVar1;
    if ((*(byte *)((int)&DAT_0052cd60 + bVar1 + 1) & 4) == 0) {
      if ((0x40 < uVar5) && (uVar5 < 0x5b)) {
        uVar5 = uVar5 + 0x20;
      }
    }
    else {
      bVar2 = *pbVar7;
      if (bVar2 == 0) {
        uVar5 = 0;
      }
      else {
        pbVar7 = _Str2 + 2;
        uVar5 = CONCAT11(bVar1,bVar2);
        if ((uVar5 < DAT_0052ce70) || (DAT_0052ce72 < uVar5)) {
          if ((DAT_0052ce74._2_2_ <= uVar5) && (uVar5 <= DAT_0052ce78)) {
            uVar5 = uVar5 + _DAT_0052ce7a;
          }
        }
        else {
          uVar5 = uVar5 + (short)DAT_0052ce74;
        }
      }
    }
    if (uVar5 != uVar6) break;
    _Str1 = pbVar4;
    _Str2 = pbVar7;
    if (uVar6 == 0) {
      return 0;
    }
  }
  return (-(uint)(uVar5 < uVar6) & 2) - 1;
}


