
/* ==== FUN_004e77e8 @ 004e77e8 ==== 
 * signature: undefined __stdcall FUN_004e77e8(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004e77e8-004e785e
 */

void FUN_004e77e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 local_3c [56];
  
  puVar1 = (undefined4 *)FUN_004e7897(param_1,(int)local_3c);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_3 == -1) {
      param_3 = 0;
    }
    FUN_0050473d((undefined4 *)((int)puVar1 + 0x551a));
    puVar1[2] = param_2;
    *puVar1 = 0x14;
    puVar1[1] = 0x14;
    *(undefined2 *)((int)puVar1 + 0x5f1a) = 0;
    puVar1[4] = 0x14;
    puVar1[5] = 0x14;
    *(int *)((int)puVar1 + 0x5156) = param_3;
    FUN_0043b182((int)puVar1);
    FUN_00439da3(puVar1);
    FUN_004e78cc(param_1,(int)local_3c);
  }
  return;
}


