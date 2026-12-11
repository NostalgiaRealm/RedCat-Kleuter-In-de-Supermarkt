
/* ==== FUN_00425449 @ 00425449 ==== 
 * signature: undefined __stdcall FUN_00425449(int param_1, int param_2)
 * body: 00425449-0042547f
 */

void FUN_00425449(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042645d(param_1,param_2);
  *puVar1 = 0x6a756e6b;
  *(undefined2 *)(puVar1 + 3) = 4;
  *(undefined2 *)((int)puVar1 + 0xe) = 0;
  puVar1[4] = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0xc);
  *(int *)(*(int *)(param_1 + 0x16) + 0xc) = param_2;
  return;
}


