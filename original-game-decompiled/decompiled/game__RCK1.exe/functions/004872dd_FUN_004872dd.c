
/* ==== FUN_004872dd @ 004872dd ==== 
 * signature: undefined __stdcall FUN_004872dd(short param_1)
 * body: 004872dd-00487369
 */

void FUN_004872dd(short param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_114 [264];
  int local_c;
  uint *local_8;
  
  if (DAT_00535dfa != (int *)0x0) {
    iVar3 = 0;
    iVar1 = FUN_004793fe(DAT_00535dfa);
    if (0 < iVar1) {
      do {
        FUN_004793d4(DAT_00535dfa,iVar3,&local_c);
        piVar2 = FUN_00486c8c(&local_c);
        if (((char)piVar2 != '\0') && (*(int *)(*local_8 + 0x14) == (int)param_1)) {
          FUN_004830b6(*(undefined4 **)(*local_8 + 0x10),local_114);
          FUN_00502caa((byte *)s____Xtra___p_0052a478);
        }
        FUN_004834fe(local_c,local_8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return;
}


