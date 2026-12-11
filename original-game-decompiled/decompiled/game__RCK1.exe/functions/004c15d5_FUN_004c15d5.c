
/* ==== FUN_004c15d5 @ 004c15d5 ==== 
 * signature: int __stdcall FUN_004c15d5(short param_1)
 * body: 004c15d5-004c1600
 */

int FUN_004c15d5(short param_1)

{
  int iVar1;
  
  if ((DAT_0052b3e0 == (int *)0x0) && (iVar1 = FUN_004c1449(), iVar1 == 0)) {
    return 0;
  }
  return param_1 * 0x12 + -0x12 + *DAT_0052b3e0;
}


