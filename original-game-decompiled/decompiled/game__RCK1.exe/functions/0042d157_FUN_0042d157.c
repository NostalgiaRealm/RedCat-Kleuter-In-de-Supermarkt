
/* ==== FUN_0042d157 @ 0042d157 ==== 
 * signature: short __stdcall FUN_0042d157(int param_1)
 * body: 0042d157-0042d184
 */

short FUN_0042d157(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xc);
  iVar2 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xe);
  return (short)iVar2 * (short)iVar1;
}


