
/* ==== FUN_00506050 @ 00506050 ==== 
 * signature: undefined4 __cdecl FUN_00506050(int param_1, undefined4 * param_2)
 * body: 00506050-00506082
 */

undefined4 __cdecl FUN_00506050(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  if (puVar1 != (undefined4 *)0x0) {
    if ((HMODULE)*puVar1 != (HMODULE)0x0) {
      FreeLibrary((HMODULE)*puVar1);
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),puVar1);
  }
  return 0;
}


