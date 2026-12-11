
/* ==== FUN_00427f0c @ 00427f0c ==== 
 * signature: short __stdcall FUN_00427f0c(void)
 * body: 00427f0c-00427fad
 */

short FUN_00427f0c(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  sVar2 = 0;
  iVar3 = FUN_004231e6(DAT_0052e270);
  if (0 < iVar3) {
    if (DAT_005286f4 == -1) {
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        if (DAT_005286f4 != -1) goto LAB_00427f78;
        FUN_00423202(DAT_0052e270,iVar3,&local_c,&local_10,&local_8);
        cVar1 = FUN_00426a1e(local_8,local_c);
        if (cVar1 != '\0') {
          DAT_005286f4 = iVar3;
        }
      }
      if (DAT_005286f4 == -1) {
        return 0;
      }
    }
LAB_00427f78:
    FUN_00423202(DAT_0052e270,DAT_005286f4,&local_c,&local_10,&local_8);
    sVar2 = FUN_00427b54(local_8,local_c,'\0');
  }
  return sVar2;
}


