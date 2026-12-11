
/* ==== f11 @ 1000e7de ==== 
 * signature: undefined4 __stdcall f11(int param_1)
 * body: 1000e7de-1000e821
 */

undefined4 f11(int param_1)

{
  CHAR local_124 [256];
  char local_24 [32];
  
                    /* 0xe7de  20  f11 */
  FUN_10011eb0(local_24,*(char **)(param_1 + 0x20));
  GetSystemDirectoryA(local_124,0x100);
  FUN_10011b3b(local_24,local_124);
  return 0;
}


