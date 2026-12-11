
/* ==== FUN_00467696 @ 00467696 ==== 
 * signature: undefined __stdcall FUN_00467696(short param_1)
 * body: 00467696-004676cc
 */

void FUN_00467696(short param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  (&DAT_00538180)[iVar2] = 0xffff;
  (&DAT_00538080)[iVar2] = 0xffffffff;
  uVar1 = (&DAT_00538200)[iVar2];
  if (uVar1 != 0) {
    FUN_004a8d9f(uVar1);
    (&DAT_00538200)[iVar2] = 0;
  }
  return;
}


