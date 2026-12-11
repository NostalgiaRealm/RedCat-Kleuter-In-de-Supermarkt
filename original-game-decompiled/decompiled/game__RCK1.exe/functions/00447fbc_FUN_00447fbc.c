
/* ==== FUN_00447fbc @ 00447fbc ==== 
 * signature: undefined4 __stdcall FUN_00447fbc(int param_1, undefined4 * param_2)
 * body: 00447fbc-00447fdf
 */

undefined4 FUN_00447fbc(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0xfd8);
  }
  *param_2 = *puVar1;
  return 0;
}


