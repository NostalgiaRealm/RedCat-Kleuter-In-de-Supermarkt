
/* ==== FUN_004af9b7 @ 004af9b7 ==== 
 * signature: undefined4 __stdcall FUN_004af9b7(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 004af9b7-004af9f8
 */

undefined4
FUN_004af9b7(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_6 = *param_6 + 1;
  piVar3 = param_6 + 1;
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(*piVar3 + 0x10) = param_2;
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(*piVar3 + 0x24) = param_4;
    *piVar3 = *piVar3 + 0x28;
  }
  return 0;
}


