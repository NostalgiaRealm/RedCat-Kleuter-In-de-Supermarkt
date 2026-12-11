
/* ==== FUN_10019991 @ 10019991 ==== 
 * signature: undefined4 __cdecl FUN_10019991(undefined4 param_1)
 * body: 10019991-100199d8
 */

undefined4 __cdecl FUN_10019991(undefined4 param_1)

{
  DAT_10025c00 = HeapAlloc(DAT_10025c08,0,0x140);
  if (DAT_10025c00 == (LPVOID)0x0) {
    return 0;
  }
  DAT_10025bf8 = 0;
  DAT_10025bfc = 0;
  DAT_10025bf4 = DAT_10025c00;
  DAT_10025c04 = param_1;
  DAT_10025bec = 0x10;
  return 1;
}


