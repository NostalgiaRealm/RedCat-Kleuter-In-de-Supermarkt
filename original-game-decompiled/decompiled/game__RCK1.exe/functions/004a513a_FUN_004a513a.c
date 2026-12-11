
/* ==== FUN_004a513a @ 004a513a ==== 
 * signature: int __stdcall FUN_004a513a(byte * param_1, undefined4 param_2, uint param_3)
 * body: 004a513a-004a51e7
 */

int FUN_004a513a(byte *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_120;
  short local_11c;
  
  iVar3 = 0;
  FUN_004bc169(&local_120,param_1,2,0x104);
  if (DAT_0052f748 == 0) {
    DAT_0052f748 = 0;
    if ((local_11c != 4) && (cVar1 = FUN_004a512e(&local_120), cVar1 == '\0')) {
      return 0;
    }
    iVar2 = FUN_0045a810((undefined *)0x1d,&local_120);
    if ((char)iVar2 == '\0') {
      iVar2 = FUN_0045a810((undefined *)0xf,&local_120);
      if ((char)iVar2 == '\0') {
        DAT_0052f748 = 0x1b;
      }
      else {
        iVar3 = FUN_004a4771(&local_120,0,param_3);
      }
    }
    else {
      iVar3 = FUN_004a4feb(&local_120);
    }
  }
  return iVar3;
}


