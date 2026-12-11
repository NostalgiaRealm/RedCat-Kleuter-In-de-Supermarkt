
/* ==== FUN_00445b05 @ 00445b05 ==== 
 * signature: undefined4 __stdcall FUN_00445b05(int * param_1)
 * body: 00445b05-00445b62
 */

undefined4 FUN_00445b05(int *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 1;
  sVar3 = 0;
  if (0 < *(int *)(*DAT_00532d7a + 8)) {
    do {
      iVar1 = FUN_0045e716(DAT_00532d7a,sVar2);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x66) != 0)) &&
         ((*(int *)(iVar1 + 0x82) != 0 || (*(int *)(iVar1 + 0x76) != 0)))) {
        sVar3 = sVar3 + 1;
      }
      sVar2 = sVar2 + 1;
    } while ((int)sVar2 <= *(int *)(*DAT_00532d7a + 8));
  }
  *param_1 = (int)sVar3;
  return 0;
}


