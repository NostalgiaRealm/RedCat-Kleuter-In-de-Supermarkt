
/* ==== FUN_004857fe @ 004857fe ==== 
 * signature: undefined4 __stdcall FUN_004857fe(undefined4 * param_1, int param_2)
 * body: 004857fe-00485820
 */

undefined4 FUN_004857fe(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((0 < param_2) && (iVar1 = FUN_004857b4(param_1), param_2 <= iVar1)) {
    return 0;
  }
  return 0x800407d8;
}


