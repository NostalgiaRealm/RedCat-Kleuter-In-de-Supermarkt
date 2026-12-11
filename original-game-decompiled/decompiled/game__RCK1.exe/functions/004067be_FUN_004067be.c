
/* ==== FUN_004067be @ 004067be ==== 
 * signature: undefined __stdcall FUN_004067be(int * param_1, int * param_2)
 * body: 004067be-0040680a
 */

void FUN_004067be(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  if (*(char *)(*param_1 + 0x48) == '\0') {
    FUN_00405d5a(param_1);
  }
  uVar1 = *(undefined4 *)(*param_1 + 0x34);
  uVar2 = *(undefined4 *)(*param_1 + 0x38);
  local_c = (short)uVar1;
  sStack_a = (short)((uint)uVar1 >> 0x10);
  *param_2 = (int)local_c;
  param_2[1] = (int)sStack_a;
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  local_8 = (short)uVar2;
  param_2[2] = (int)local_8;
  param_2[3] = (int)sStack_6;
  return;
}


