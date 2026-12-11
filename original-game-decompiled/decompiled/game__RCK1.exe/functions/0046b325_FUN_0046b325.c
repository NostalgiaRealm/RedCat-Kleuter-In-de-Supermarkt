
/* ==== FUN_0046b325 @ 0046b325 ==== 
 * signature: short __stdcall FUN_0046b325(PCNZCH param_1, PCNZCH param_2, short param_3, short param_4)
 * body: 0046b325-0046b351
 */

short FUN_0046b325(PCNZCH param_1,PCNZCH param_2,short param_3,short param_4)

{
  int iVar1;
  
  iVar1 = CompareStringA(0x400,0x20000,param_1,(int)param_3,param_2,(int)param_4);
  return (short)iVar1 + -2;
}


