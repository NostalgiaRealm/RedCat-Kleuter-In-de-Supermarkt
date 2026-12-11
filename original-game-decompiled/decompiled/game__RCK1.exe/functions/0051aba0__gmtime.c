
/* ==== _gmtime @ 0051aba0 ==== 
 * signature: tm * __cdecl _gmtime(time_t * _Time)
 * body: 0051aba0-0051acec
 * note: Library Function - Single Match  _gmtime  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _gmtime
   
   Library: Visual Studio 1998 Release */

tm * __cdecl _gmtime(time_t *_Time)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  bVar1 = false;
  iVar2 = (int)*_Time;
  if (-1 < iVar2) {
    iVar4 = (iVar2 / 0x7861f80) * 4;
    _DAT_0052dbd4 = iVar4 + 0x46;
    iVar2 = iVar2 % 0x7861f80;
    iVar3 = iVar2;
    if (0x1e1337f < iVar2) {
      _DAT_0052dbd4 = iVar4 + 0x47;
      iVar3 = iVar2 + -0x1e13380;
      if (0x1e1337f < iVar3) {
        _DAT_0052dbd4 = iVar4 + 0x48;
        iVar3 = iVar2 + -0x3c26700;
        if (iVar3 < 0x1e28500) {
          bVar1 = true;
        }
        else {
          _DAT_0052dbd4 = iVar4 + 0x49;
          iVar3 = iVar2 + -0x5a4ec00;
        }
      }
    }
    DAT_0052dbdc = iVar3 / 0x15180;
    puVar6 = (undefined4 *)&DAT_0052db50;
    if (!bVar1) {
      puVar6 = &DAT_0052db88;
    }
    iVar4 = 1;
    piVar5 = puVar6 + 1;
    iVar2 = *piVar5;
    while (iVar2 < DAT_0052dbdc) {
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + 1;
      iVar2 = *piVar5;
    }
    _DAT_0052dbd0 = iVar4 + -1;
    _DAT_0052dbcc = DAT_0052dbdc - puVar6[iVar4 + -1];
    _DAT_0052dbd8 = ((int)*_Time / 0x15180 + 4) % 7;
    _DAT_0052dbc8 = (iVar3 % 0x15180) / 0xe10;
    iVar2 = (iVar3 % 0x15180) % 0xe10;
    _DAT_0052dbc4 = iVar2 / 0x3c;
    _DAT_0052dbc0 = iVar2 % 0x3c;
    _DAT_0052dbe0 = 0;
    return (tm *)&DAT_0052dbc0;
  }
  return (tm *)0x0;
}


