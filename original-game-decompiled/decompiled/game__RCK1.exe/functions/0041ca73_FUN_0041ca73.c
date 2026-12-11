
/* ==== FUN_0041ca73 @ 0041ca73 ==== 
 * signature: undefined __stdcall FUN_0041ca73(int * param_1)
 * body: 0041ca73-0041caa9
 */

void FUN_0041ca73(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = *(uint **)((int)param_1 + 10);
  *(undefined4 *)((int)param_1 + 10) = 0;
  uVar2 = FUN_00504d10((int)puVar1);
  if (1 < uVar2) {
    *(undefined2 *)(*param_1 + 0x18) = *(undefined2 *)*puVar1;
  }
  FUN_00504cea(puVar1);
  FUN_00418879(param_1);
  return;
}


