
/* ==== FUN_0050e1c0 @ 0050e1c0 ==== 
 * signature: ushort * __cdecl FUN_0050e1c0(uint param_1)
 * body: 0050e1c0-0050e21e
 */

ushort * __cdecl FUN_0050e1c0(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  
  if ((DAT_0052ca14 == (LPCVOID)0x0) && (iVar1 = FUN_0050f6d0(), iVar1 == 0)) {
    return (ushort *)0x0;
  }
  if (param_1 != 0) {
    param_1 = param_1 + 2;
  }
  do {
    puVar2 = FUN_0050d810(DAT_0052ca14,param_1,0);
    if (puVar2 != (ushort *)0x0) {
      return puVar2;
    }
    if (DAT_0052c824 == 0) {
      return (ushort *)0x0;
    }
    if (DAT_0052c818 == (code *)0x0) {
      return (ushort *)0x0;
    }
    iVar1 = (*DAT_0052c818)(param_1);
  } while (iVar1 != 0);
  return (ushort *)0x0;
}


