
/* ==== FUN_0040ef27 @ 0040ef27 ==== 
 * signature: undefined __stdcall FUN_0040ef27(short param_1, undefined2 * param_2)
 * body: 0040ef27-0040ef80
 */

void FUN_0040ef27(short param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 local_18 [4];
  undefined2 local_14;
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_8;
  
  uVar1 = FUN_0040fbef(param_1,0x843,0x20002,(DWORD_PTR)local_18);
  if (uVar1 == 0) {
    param_2[1] = local_14;
    param_2[3] = local_c;
    *param_2 = local_10;
    param_2[2] = local_8;
  }
  else {
    param_2[3] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    param_2[1] = 0;
  }
  return;
}


