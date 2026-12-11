
/* ==== FUN_1001a036 @ 1001a036 ==== 
 * signature: undefined4 * __stdcall FUN_1001a036(void)
 * body: 1001a036-1001a0e6
 */

undefined4 * FUN_1001a036(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_10025bfc == DAT_10025bec) {
    pvVar2 = HeapReAlloc(DAT_10025c08,0,DAT_10025c00,(DAT_10025bec * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_10025bec = DAT_10025bec + 0x10;
    DAT_10025c00 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_10025c00 + DAT_10025bfc * 0x14);
  pvVar2 = HeapAlloc(DAT_10025c08,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_10025bfc = DAT_10025bfc + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_10025c08,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


