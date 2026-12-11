
/* ==== FUN_0050e220 @ 0050e220 ==== 
 * signature: ushort * __cdecl FUN_0050e220(int param_1, int param_2)
 * body: 0050e220-0050e283
 */

ushort * __cdecl FUN_0050e220(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 * param_2;
  if (DAT_0052ca14 == (LPCVOID)0x0) {
    DAT_0052ca14 = (LPCVOID)FUN_0050f6d0();
    if (DAT_0052ca14 == (LPCVOID)0x0) {
      return (ushort *)0x0;
    }
  }
  if (uVar3 != 0) {
    uVar3 = uVar3 + 2;
  }
  do {
    puVar1 = FUN_0050d810(DAT_0052ca14,uVar3,1);
    if (puVar1 != (ushort *)0x0) {
      return puVar1;
    }
    if (DAT_0052c824 == 0) {
      return (ushort *)0x0;
    }
    if (DAT_0052c818 == (code *)0x0) {
      return (ushort *)0x0;
    }
    iVar2 = (*DAT_0052c818)(uVar3);
  } while (iVar2 != 0);
  return (ushort *)0x0;
}


