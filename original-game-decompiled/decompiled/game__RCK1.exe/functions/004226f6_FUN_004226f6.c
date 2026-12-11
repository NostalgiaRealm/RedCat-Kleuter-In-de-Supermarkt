
/* ==== FUN_004226f6 @ 004226f6 ==== 
 * signature: uint __stdcall FUN_004226f6(int * param_1, int param_2, int param_3)
 * body: 004226f6-00422782
 */

uint FUN_004226f6(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *in_EAX;
  undefined4 uVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  piVar1 = param_1 + 1;
  if (*piVar1 == 0) {
    if (param_1[2] == 0) {
      in_EAX = (int *)0x0;
      if (*param_1 != 0) {
        uVar3 = FUN_00426275(*param_1,param_2,param_3);
        return uVar3;
      }
    }
  }
  else {
    if (param_3 == -1) {
      param_3 = 0;
    }
    local_c = param_2;
    param_1[8] = -1;
    local_8 = param_3;
    local_c = FUN_0050489d(param_2);
    local_8 = FUN_0050489d(local_8);
    uVar2 = FUN_004fd632((uint *)*piVar1,(undefined1 *)&local_c,8);
    if ((char)uVar2 == '\0') {
      *(undefined2 *)(param_1 + 9) = DAT_0052c568;
    }
    in_EAX = (int *)*piVar1;
    param_1[7] = *(int *)(*in_EAX + 8);
  }
  return (uint)in_EAX & 0xffff0000;
}


