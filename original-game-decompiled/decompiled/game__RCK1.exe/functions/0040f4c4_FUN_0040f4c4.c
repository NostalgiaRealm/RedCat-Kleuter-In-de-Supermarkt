
/* ==== FUN_0040f4c4 @ 0040f4c4 ==== 
 * signature: undefined __stdcall FUN_0040f4c4(int * param_1)
 * body: 0040f4c4-0040f521
 */

void FUN_0040f4c4(int *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_c;
  int local_8;
  
  bVar1 = FUN_0040fba6(*(short *)(*param_1 + 0x3e),4,&local_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_8 = 0x20e;
  }
  if ((local_8 == 0x20e) || (local_8 == 0x210)) {
    local_c = 0;
    FUN_0040fbef(*(short *)(*param_1 + 0x3e),0x808,2,(DWORD_PTR)&local_c);
  }
  return;
}


