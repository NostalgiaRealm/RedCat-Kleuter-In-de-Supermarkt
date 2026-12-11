
/* ==== FUN_0044e0b6 @ 0044e0b6 ==== 
 * signature: undefined4 __stdcall FUN_0044e0b6(undefined4 param_1, char * param_2)
 * body: 0044e0b6-0044e195
 */

undefined4 FUN_0044e0b6(undefined4 param_1,char *param_2)

{
  int iVar1;
  int in_stack_00000018;
  int local_134 [70];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  int *local_8;
  
  iVar1 = FUN_0044f9a6();
  local_8 = (int *)FUN_00508130(iVar1);
  if (param_2 != (char *)0x0) {
    *(int *)(in_stack_00000018 + 0x122) = 0;
    (**(code **)(*local_8 + 0x28))(local_8,param_2,1,FUN_0044e03d,in_stack_00000018);
    if (*(int *)(in_stack_00000018 + 0x122) != 0) {
      FUN_004b9df2(param_2,(byte *)(in_stack_00000018 + 0x14),0x104);
      FUN_004bc169(local_134,(byte *)(in_stack_00000018 + 0x14),2,0x104);
      iVar1 = FUN_0045dbca(*(int **)(in_stack_00000018 + 0x11a),local_134);
      if (iVar1 == -1) {
        local_c = FUN_0045db73(*(uint **)(in_stack_00000018 + 0x11a),0x18,local_134);
        if (local_c != -1) {
          local_1c = *(undefined4 *)(in_stack_00000018 + 4);
          uStack_18 = *(undefined4 *)(in_stack_00000018 + 8);
          uStack_14 = *(undefined4 *)(in_stack_00000018 + 0xc);
          uStack_10 = *(undefined4 *)(in_stack_00000018 + 0x10);
          iVar1 = FUN_004fd404(*(uint **)(in_stack_00000018 + 0x11e),&local_1c);
          if (iVar1 == -1) {
            FUN_0045dc5f(*(int **)(in_stack_00000018 + 0x11a),local_c);
          }
        }
      }
    }
  }
  (**(code **)(*local_8 + 8))(local_8);
  return 0;
}


