
/* ==== FUN_004d1705 @ 004d1705 ==== 
 * signature: undefined2 __stdcall FUN_004d1705(undefined4 * param_1, byte * param_2)
 * body: 004d1705-004d1799
 */

undefined2 FUN_004d1705(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  short sVar2;
  CHAR local_44 [64];
  
  if ((param_2 != (byte *)0x0) && (param_1 != (undefined4 *)0x0)) {
    FUN_004e1026(param_2,local_44);
    for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
      iVar1 = lstrcmpiA((LPCSTR)(param_1 + 6),local_44);
      if (iVar1 == 0) {
        return *(undefined2 *)(param_1 + 2);
      }
    }
    sVar2 = 0;
    if (0 < DAT_0052bcb4) {
      do {
        iVar1 = lstrcmpiA(*(LPCSTR *)(sVar2 * 0xc + 2 + DAT_0052bcb0),local_44);
        if (iVar1 == 0) {
          return *(undefined2 *)(sVar2 * 0xc + DAT_0052bcb0);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < DAT_0052bcb4);
    }
  }
  return 0xffff;
}


