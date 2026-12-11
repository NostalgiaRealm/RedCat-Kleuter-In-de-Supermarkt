
/* ==== FUN_10013c57 @ 10013c57 ==== 
 * signature: undefined4 __thiscall FUN_10013c57(void * this, byte * param_1)
 * body: 10013c57-10013d32
 */

undefined4 __thiscall FUN_10013c57(void *this,byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (((byte)DAT_1002583c & 1) == 0) {
    iVar1 = 0;
    if (*DAT_10025514 != '\0') {
      while (param_1[iVar1] != 0) {
        uVar4 = FUN_1001818a((uint)(byte)~DAT_10025514[iVar1]);
        uVar5 = FUN_1001818a((int)(char)param_1[iVar1]);
        if ((uVar4 != uVar5) || (iVar1 = iVar1 + 1, DAT_10025514[iVar1] == '\0')) break;
      }
    }
    if ((DAT_10025514[iVar1] == '\0') && (param_1[iVar1] == 0)) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_1001807f(this,param_1);
    if ((DAT_1002575c <= iVar1) && (iVar1 <= DAT_1002556c)) {
      iVar2 = (DAT_1002556c - DAT_1002575c) + 1;
      if (((byte)DAT_1002583c & 2) != 0) {
        iVar2 = iVar2 * 2;
      }
      iVar2 = iVar2 / DAT_10025588;
      DAT_100256e0 = DAT_1002575c + iVar2;
      iVar3 = DAT_1002556c;
      iVar6 = DAT_1002575c;
      while (iVar6 <= iVar3) {
        if (iVar6 == iVar1) {
          return 0;
        }
        if (((byte)DAT_1002583c & 2) == 0) {
          iVar6 = iVar6 + iVar2;
        }
        else {
          iVar3 = FUN_10013d33(iVar2);
          iVar6 = iVar6 + iVar3;
          iVar3 = DAT_1002556c;
        }
      }
    }
  }
  return 1;
}


