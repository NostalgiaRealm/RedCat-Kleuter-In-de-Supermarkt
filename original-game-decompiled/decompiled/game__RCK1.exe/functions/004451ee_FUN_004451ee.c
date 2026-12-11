
/* ==== FUN_004451ee @ 004451ee ==== 
 * signature: undefined __stdcall FUN_004451ee(int * param_1)
 * body: 004451ee-0044521a
 */

void FUN_004451ee(int *param_1)

{
  if (*(uint **)(*param_1 + 0x7e) != (uint *)0x0) {
    FUN_005050ac(*(uint **)(*param_1 + 0x7e));
    FUN_004431f9(param_1,0,'\0');
  }
  *(undefined4 *)(*param_1 + 0x74) = 0;
  return;
}


