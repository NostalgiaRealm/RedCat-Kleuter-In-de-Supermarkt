
/* ==== FUN_00487552 @ 00487552 ==== 
 * signature: undefined __stdcall FUN_00487552(int param_1, undefined4 * param_2, int * param_3)
 * body: 00487552-0048759e
 */

void FUN_00487552(int param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004873b5(*(undefined4 *)(*param_3 + 8),param_3);
  if (param_3 != (int *)0x0) {
    *(int *)(*param_3 + 0x28) = *(int *)(*param_3 + 0x28) + 1;
    FUN_00487b51(param_1,param_2,0,puVar1);
    if (*(int *)((int)param_2 + 2) == 0) {
      *(undefined2 *)param_2 = 3;
      *(uint **)((int)param_2 + 2) = puVar1;
    }
    else {
      *(undefined2 *)param_2 = 4;
      FUN_0050472d(puVar1);
    }
  }
  return;
}


