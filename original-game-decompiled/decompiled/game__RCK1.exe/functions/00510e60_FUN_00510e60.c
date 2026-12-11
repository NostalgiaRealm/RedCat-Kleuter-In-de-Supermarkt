
/* ==== FUN_00510e60 @ 00510e60 ==== 
 * signature: undefined4 __cdecl FUN_00510e60(HANDLE param_1)
 * body: 00510e60-00510e81
 */

undefined4 __cdecl FUN_00510e60(HANDLE param_1)

{
  BOOL BVar1;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    DAT_0052cc80 = 0x16;
    return 0xffffffff;
  }
  return 0;
}


