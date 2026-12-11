
/* ==== FUN_00492fc9 @ 00492fc9 ==== 
 * signature: undefined __stdcall FUN_00492fc9(undefined4 * param_1, int * param_2)
 * body: 00492fc9-0049309a
 */

void FUN_00492fc9(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = FUN_00417896(*param_1);
  if (iVar5 == 0) {
    FUN_004364f4((undefined2 *)&local_c);
  }
  else {
    if (*(char *)(iVar5 + 0xe) == '\f') {
      local_8 = *(undefined4 *)(iVar5 + 0x14);
      local_c = *(undefined4 *)(iVar5 + 0x10);
    }
    else {
      cVar2 = FUN_004befa8((short)*(char *)(iVar5 + 0xe));
      if (cVar2 == '\0') {
        FUN_00415289(*param_1,(ushort *)&local_c);
      }
      else {
        local_8 = *(undefined4 *)(iVar5 + 0x2a);
        uVar1 = *(undefined4 *)(iVar5 + 0x26);
        local_c._0_2_ = (ushort)uVar1;
        sVar3 = -(ushort)local_c;
        local_c._2_2_ = (short)((uint)uVar1 >> 0x10);
        sVar4 = -local_c._2_2_;
        local_c = uVar1;
        FUN_004dedc3((short *)&local_c,sVar4,sVar3);
        local_8 = CONCAT22(local_8._2_2_,*(undefined2 *)(iVar5 + 0x32));
      }
    }
    iVar5 = FUN_004179d8(iVar5,1);
    if (iVar5 != 0) {
      FUN_004dedc3((short *)&local_c,-local_c._2_2_,-(ushort)local_c);
    }
  }
  *param_2 = (int)(short)(ushort)local_c;
  param_2[1] = (int)local_c._2_2_;
  param_2[2] = (int)(short)local_8;
  param_2[3] = (int)local_8._2_2_;
  return;
}


