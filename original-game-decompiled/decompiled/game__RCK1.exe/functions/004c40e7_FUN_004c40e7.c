
/* ==== FUN_004c40e7 @ 004c40e7 ==== 
 * signature: undefined2 __stdcall FUN_004c40e7(int param_1, int * param_2)
 * body: 004c40e7-004c4124
 */

undefined2 FUN_004c40e7(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0;
  if (*(ushort *)(*param_2 + 0xe) < 0x10) {
    puVar1 = (undefined4 *)(param_1 + 0x48);
    puVar2 = (undefined2 *)(param_1 + 0x32);
    uVar4 = *puVar1;
    uVar3 = *puVar2;
    *puVar1 = param_2;
    *puVar2 = 0;
    FUN_004c43b9(param_1,1);
    uVar5 = *puVar2;
    *puVar1 = uVar4;
    *puVar2 = uVar3;
  }
  return uVar5;
}


