
/* ==== FUN_10001740 @ 10001740 ==== 
 * signature: uint __stdcall FUN_10001740(int param_1, LONG * param_2)
 * body: 10001740-10001765
 */

uint FUN_10001740(int param_1,LONG *param_2)

{
  LONG LVar1;
  
  LVar1 = _llseek(*(HFILE *)(param_1 + 0xc),0,1);
  *param_2 = LVar1;
  return -(uint)(LVar1 == -1) & 0x80040053;
}


