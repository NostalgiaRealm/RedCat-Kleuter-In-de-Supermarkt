
/* ==== cvtdate @ 1000add0 ==== 
 * signature: undefined __cdecl cvtdate(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 1000add0-1000af5a
 * note: Library Function - Single Match  _cvtdate  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 1998 Release */

void __cdecl
cvtdate(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001460c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_10014644 + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + param_3 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_5;
    if (iVar2 < param_6) {
      iVar1 = param_5 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_6;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar1 = *(int *)(&DAT_10014610 + param_4 * 4);
      }
      else {
        iVar1 = *(int *)(&DAT_10014648 + param_4 * 4);
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001460c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_10014644 + param_4 * 4);
    }
    iVar3 = iVar3 + param_7;
  }
  if (param_1 != 1) {
    DAT_10014604 = iVar3;
    DAT_10014608 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10 + _DAT_10014558) * 1000;
    if (DAT_10014608 < 0) {
      DAT_10014608 = DAT_10014608 + 86399999;
    }
    else if (86399999 < DAT_10014608) {
      DAT_10014608 = DAT_10014608 + -86399999;
    }
    DAT_10014600 = param_3;
    return;
  }
  DAT_100145f4 = iVar3;
  DAT_100145f0 = param_3;
  DAT_100145f8 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000;
  return;
}


