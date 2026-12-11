
/* ==== FUN_00493243 @ 00493243 ==== 
 * signature: bool __stdcall FUN_00493243(uint * param_1)
 * body: 00493243-0049326c
 */

bool FUN_00493243(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417f0d(*param_1,0x2f,&stack0x00000008,0);
  if (iVar1 == 0) {
    FUN_004925db(*param_1,8);
  }
  return iVar1 == 0;
}


