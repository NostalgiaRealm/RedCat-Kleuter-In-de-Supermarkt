
/* ==== FUN_0041ce20 @ 0041ce20 ==== 
 * signature: undefined __stdcall FUN_0041ce20(int * param_1)
 * body: 0041ce20-0041ce5c
 */

void FUN_0041ce20(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00504b9c(*(undefined4 **)((int)param_1 + 10),0);
  FUN_00504cea(*(uint **)((int)param_1 + 10));
  *(undefined4 *)(*param_1 + 0x3c) = uVar2;
  uVar1 = *(undefined1 *)(*param_1 + 0xe);
  *(undefined1 *)(*param_1 + 0xe) = 0;
  FUN_00414861();
  *(undefined1 *)(*param_1 + 0xe) = uVar1;
  return;
}


