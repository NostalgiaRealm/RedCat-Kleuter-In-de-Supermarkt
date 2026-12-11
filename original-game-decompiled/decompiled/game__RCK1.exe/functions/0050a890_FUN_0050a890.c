
/* ==== FUN_0050a890 @ 0050a890 ==== 
 * signature: uint __cdecl FUN_0050a890(int param_1)
 * body: 0050a890-0050a8b8
 */

uint __cdecl FUN_0050a890(int param_1)

{
  int *piVar1;
  
  FUN_0050a8c0(param_1);
  piVar1 = FUN_0050c300(*(int **)(param_1 + 4));
  *(int **)(param_1 + 0x14) = piVar1;
  return -(uint)(piVar1 == (int *)0x0) & 0x80040002;
}


