
/* ==== FUN_1001988c @ 1001988c ==== 
 * signature: undefined4 __cdecl FUN_1001988c(int param_1)
 * body: 1001988c-100198e8
 */

undefined4 __cdecl FUN_1001988c(int param_1)

{
  undefined **ppuVar1;
  
  DAT_10025c08 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_10025c08 != (HANDLE)0x0) {
    DAT_10025c0c = FUN_10019744();
    if (DAT_10025c0c == 3) {
      ppuVar1 = (undefined **)FUN_10019991(0x3f8);
    }
    else {
      if (DAT_10025c0c != 2) {
        return 1;
      }
      ppuVar1 = FUN_1001a4d8();
    }
    if (ppuVar1 != (undefined **)0x0) {
      return 1;
    }
    HeapDestroy(DAT_10025c08);
  }
  return 0;
}


