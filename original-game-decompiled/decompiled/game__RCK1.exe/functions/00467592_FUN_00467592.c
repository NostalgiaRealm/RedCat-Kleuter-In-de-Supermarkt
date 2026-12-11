
/* ==== FUN_00467592 @ 00467592 ==== 
 * signature: short __stdcall FUN_00467592(LPCSTR param_1)
 * body: 00467592-00467601
 */

short FUN_00467592(LPCSTR param_1)

{
  int iVar1;
  short sVar2;
  CHAR local_104 [256];
  
  iVar1 = lstrlenA(param_1);
  sVar2 = 0;
  CharToOemBuffA(param_1,local_104,iVar1 + 1);
  while( true ) {
    if ((((&DAT_00538200)[sVar2] != 0) &&
        (iVar1 = lstrcmpiA((LPCSTR)((&DAT_00538200)[sVar2] + 8),local_104), iVar1 == 0)) &&
       ((&DAT_00538180)[sVar2] != 0)) break;
    sVar2 = sVar2 + 1;
    if (0x3f < sVar2) {
      return -1;
    }
  }
  return sVar2;
}


