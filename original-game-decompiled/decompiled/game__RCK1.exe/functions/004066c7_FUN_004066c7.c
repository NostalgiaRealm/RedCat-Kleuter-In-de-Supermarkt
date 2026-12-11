
/* ==== FUN_004066c7 @ 004066c7 ==== 
 * signature: undefined __stdcall FUN_004066c7(int * param_1, int * param_2)
 * body: 004066c7-00406749
 */

void FUN_004066c7(int *param_1,int *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(*param_1 + 0x48) == '\0') {
    FUN_00405d5a(param_1);
  }
  local_c = *(undefined4 *)(*param_1 + 0x3c);
  local_8 = *(undefined4 *)(*param_1 + 0x40);
  uVar2 = FUN_004dd817((ushort *)&local_c);
  if ((char)uVar2 != '\0') {
    uVar1 = *(undefined4 *)(*param_1 + 0x34);
    local_8 = *(undefined4 *)(*param_1 + 0x38);
    local_c._0_2_ = (ushort)uVar1;
    sVar3 = -(ushort)local_c;
    local_c._2_2_ = (short)((uint)uVar1 >> 0x10);
    sVar4 = -local_c._2_2_;
    local_c = uVar1;
    FUN_004dedc3((short *)&local_c,sVar4,sVar3);
  }
  *param_2 = (int)(short)(ushort)local_c;
  param_2[1] = (int)local_c._2_2_;
  param_2[2] = (int)(short)local_8;
  param_2[3] = (int)local_8._2_2_;
  return;
}


