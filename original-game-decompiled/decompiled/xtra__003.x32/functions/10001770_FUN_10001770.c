
/* ==== FUN_10001770 @ 10001770 ==== 
 * signature: uint __stdcall FUN_10001770(int param_1, LONG param_2)
 * body: 10001770-10001792
 */

uint FUN_10001770(int param_1,LONG param_2)

{
  LONG LVar1;
  
  LVar1 = _llseek(*(HFILE *)(param_1 + 0xc),param_2,0);
  return -(uint)(LVar1 == -1) & 0x80040053;
}


