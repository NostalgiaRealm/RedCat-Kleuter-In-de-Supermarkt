
/* ==== FUN_004450be @ 004450be ==== 
 * signature: undefined __stdcall FUN_004450be(int * param_1)
 * body: 004450be-004450e7
 */

void FUN_004450be(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00505ad8();
  if (iVar1 < *(int *)(*param_1 + 0x4e)) {
    *(undefined1 *)(*param_1 + 0x5a) = 1;
  }
  *(int *)(*param_1 + 0x4e) = iVar1;
  return;
}


