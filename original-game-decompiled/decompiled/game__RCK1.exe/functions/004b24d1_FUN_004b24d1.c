
/* ==== FUN_004b24d1 @ 004b24d1 ==== 
 * signature: int __stdcall FUN_004b24d1(undefined4 param_1, char * param_2)
 * body: 004b24d1-004b253f
 */

int FUN_004b24d1(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_00000018;
  byte local_10c [264];
  
  iVar2 = 0;
  iVar1 = iVar2;
  if ((*(int *)(in_stack_00000018 + 0xc) == 0) &&
     (((param_2 == (char *)0x0 ||
       (iVar1 = (**(code **)(**(int **)(in_stack_00000018 + 4) + 0x28))
                          (*(int **)(in_stack_00000018 + 4),param_2,1,FUN_004b24b3), iVar1 == 0)) &&
      (iVar1 = iVar2, *(int *)(in_stack_00000018 + 0xc) != 0)))) {
    FUN_004b9df2(param_2,local_10c,0x104);
    FUN_004bc169(*(int **)(in_stack_00000018 + 8),local_10c,2,0x104);
  }
  return iVar1;
}


