
/* ==== FUN_00427eb5 @ 00427eb5 ==== 
 * signature: undefined1 __stdcall FUN_00427eb5(int param_1)
 * body: 00427eb5-00427f0b
 */

undefined1 FUN_00427eb5(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = 0;
  FUN_00427f0c();
  iVar1 = FUN_004231e6(DAT_0052e270);
  if (0 < iVar1) {
    do {
      FUN_00423202(DAT_0052e270,iVar2,&local_10,&local_8,&local_c);
      if (local_8 == param_1) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return 1;
}


