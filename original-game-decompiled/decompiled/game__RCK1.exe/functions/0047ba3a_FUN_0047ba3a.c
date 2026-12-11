
/* ==== FUN_0047ba3a @ 0047ba3a ==== 
 * signature: undefined __stdcall FUN_0047ba3a(int * param_1, undefined4 * param_2)
 * body: 0047ba3a-0047ba82
 */

void FUN_0047ba3a(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*param_1 + 8) + -1;
  if (iVar1 < 0) {
    local_c = 2;
    local_8 = 0;
  }
  else {
    iVar1 = iVar1 * 0x10 + *param_1;
    local_c = *(undefined4 *)(iVar1 + 0x1c);
    local_8 = *(undefined4 *)(iVar1 + 0x20);
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return;
}


