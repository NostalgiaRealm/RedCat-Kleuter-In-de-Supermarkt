
/* ==== FUN_00463439 @ 00463439 ==== 
 * signature: undefined4 __stdcall FUN_00463439(undefined4 * param_1, undefined4 param_2)
 * body: 00463439-0046347b
 */

undefined4 FUN_00463439(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *in_stack_00000018;
  
  *in_stack_00000018 = *in_stack_00000018 + 1;
  piVar3 = in_stack_00000018 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(*piVar3 + 0x24) = 1;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}


