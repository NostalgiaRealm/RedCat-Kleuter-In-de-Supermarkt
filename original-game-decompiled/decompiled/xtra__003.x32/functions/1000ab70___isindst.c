
/* ==== __isindst @ 1000ab70 ==== 
 * signature: int __cdecl __isindst(tm * _Time)
 * body: 1000ab70-1000adca
 * note: Library Function - Single Match  __isindst  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 1998 Release */

int __cdecl __isindst(tm *_Time)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_10014554 == 0) {
    return 0;
  }
  uVar3 = _Time->tm_year;
  if ((DAT_100145f0 == uVar3) && (DAT_10014600 == uVar3)) goto LAB_1000ad0d;
  if (DAT_10014f30 == 0) {
    cvtdate(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = _Time->tm_year;
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_1000ad01:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_10014fd0 != 0) {
      uVar7 = (uint)DAT_10014fd6;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_10014fd4;
      uVar5 = (uint)DAT_10014fd6;
    }
    cvtdate(1,(uint)(DAT_10014fd0 == 0),uVar3,(uint)DAT_10014fd2,uVar5,uVar6,uVar7,
            (uint)DAT_10014fd8,(uint)DAT_10014fda,(uint)DAT_10014fdc,(uint)DAT_10014fde);
    if (DAT_10014f7c == 0) {
      uVar7 = (uint)DAT_10014f8a;
      uVar10 = (uint)DAT_10014f88;
      uVar9 = (uint)DAT_10014f86;
      uVar8 = (uint)DAT_10014f84;
      uVar6 = (uint)DAT_10014f80;
      uVar5 = (uint)DAT_10014f82;
      uVar3 = _Time->tm_year;
      uVar4 = (uint)DAT_10014f7e;
      goto LAB_1000ad01;
    }
    uVar7 = (uint)DAT_10014f8a;
    uVar10 = (uint)DAT_10014f88;
    uVar9 = (uint)DAT_10014f86;
    uVar8 = (uint)DAT_10014f84;
    uVar1 = (uint)DAT_10014f82;
    uVar3 = _Time->tm_year;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_10014f7e;
    iVar2 = 0;
  }
  cvtdate(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_1000ad0d:
  iVar2 = _Time->tm_yday;
  if (DAT_100145f4 < DAT_10014604) {
    if ((iVar2 < DAT_100145f4) || (DAT_10014604 < iVar2)) {
      return 0;
    }
    if ((DAT_100145f4 < iVar2) && (iVar2 < DAT_10014604)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_10014604) {
      return 1;
    }
    if (DAT_100145f4 < iVar2) {
      return 1;
    }
    if ((DAT_10014604 < iVar2) && (iVar2 < DAT_100145f4)) {
      return 0;
    }
  }
  iVar2 = ((_Time->tm_hour * 0x3c + _Time->tm_min) * 0x3c + _Time->tm_sec) * 1000;
  if (_Time->tm_yday == DAT_100145f4) {
    if (iVar2 < DAT_100145f8) {
      return 0;
    }
  }
  else if (DAT_10014608 <= iVar2) {
    return 0;
  }
  return 1;
}


