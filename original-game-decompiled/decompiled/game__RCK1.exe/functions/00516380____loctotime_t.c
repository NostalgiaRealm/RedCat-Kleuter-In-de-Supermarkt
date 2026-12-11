
/* ==== ___loctotime_t @ 00516380 ==== 
 * signature: int __cdecl ___loctotime_t(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00516380-00516462
 * note: Library Function - Single Match  ___loctotime_t  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___loctotime_t
   
   Library: Visual Studio 1998 Release */

int __cdecl
___loctotime_t(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_24 [2];
  int local_1c;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar2 = *(int *)(&DAT_0052db84 + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar2 = iVar2 + 1;
  }
  ___tzset();
  local_14 = param_2 + -1;
  local_1c = param_4;
  iVar1 = ((param_4 + ((param_1 - 0x76dU & 0xfffffffc) + (uVar3 * 0x16d + iVar2) * 4) * 6) * 0x3c +
          param_5) * 0x3c + DAT_0052d570 + 0x7c558180 + param_6;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_0052d574 == 0) {
      return iVar1;
    }
    local_10 = uVar3;
    local_8 = iVar2;
    iVar2 = FUN_005174c0(local_24);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return iVar1 + DAT_0052d578;
}


