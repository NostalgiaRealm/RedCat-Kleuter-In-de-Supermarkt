
/* ==== FUN_005093a0 @ 005093a0 ==== 
 * signature: int __cdecl FUN_005093a0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int * param_7, undefined4 param_8, undefined4 * param_9)
 * body: 005093a0-0050945a
 */

int __cdecl
FUN_005093a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int *param_7,undefined4 param_8,
            undefined4 *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  code *unaff_retaddr;
  
  *param_9 = 0;
  (**(code **)(*param_1 + 4))(param_1);
  puVar1 = (undefined4 *)(**(code **)(*param_7 + 0xc))(param_7,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    *puVar1 = &PTR_FUN_005270a0;
    puVar1[1] = param_1;
    iVar2 = 0;
    puVar1[2] = param_4;
    puVar1[3] = param_7;
    puVar1[4] = param_2;
    puVar1[5] = 1;
    if (unaff_retaddr != (code *)0x0) {
      iVar2 = (*unaff_retaddr)(puVar1);
    }
    puVar1[5] = puVar1[5] + -1;
    if (iVar2 != 0) goto LAB_00509432;
    *puVar1 = &PTR_FUN_005270a0;
    puVar1[5] = puVar1[5] + 1;
    iVar2 = (**(code **)*puVar1)(puVar1,param_3,param_6);
    puVar1[5] = puVar1[5] + -1;
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_00509432:
  (**(code **)(*param_1 + 8))(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[5] = puVar1[5] + 1;
    if (unaff_retaddr != (code *)0x0) {
      (*unaff_retaddr)(puVar1);
    }
    puVar1[5] = puVar1[5] + -1;
    (**(code **)(*param_7 + 0x10))(param_7,puVar1);
  }
  return iVar2;
}


