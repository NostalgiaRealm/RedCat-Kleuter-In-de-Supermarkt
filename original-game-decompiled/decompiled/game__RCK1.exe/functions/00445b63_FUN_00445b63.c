
/* ==== FUN_00445b63 @ 00445b63 ==== 
 * signature: undefined4 __stdcall FUN_00445b63(int param_1, int * param_2)
 * body: 00445b63-00445be2
 */

undefined4 FUN_00445b63(int param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = 1;
  if (0 < *(int *)(*DAT_00532d7a + 8)) {
    do {
      iVar1 = FUN_0045e716(DAT_00532d7a,sVar3);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x66) != 0)) &&
          ((*(int *)(iVar1 + 0x82) != 0 || (*(int *)(iVar1 + 0x76) != 0)))) &&
         (sVar2 = sVar2 + 1, sVar2 == param_1)) {
        *param_2 = (int)*(short *)(iVar1 + 0x9fc);
        return 0;
      }
      sVar3 = sVar3 + 1;
    } while ((int)sVar3 <= *(int *)(*DAT_00532d7a + 8));
  }
  *param_2 = 0;
  return 0x800407d8;
}


