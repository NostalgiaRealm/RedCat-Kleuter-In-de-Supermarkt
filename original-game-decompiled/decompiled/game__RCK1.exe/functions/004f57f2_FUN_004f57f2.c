
/* ==== FUN_004f57f2 @ 004f57f2 ==== 
 * signature: undefined4 __stdcall FUN_004f57f2(uint * param_1)
 * body: 004f57f2-004f583d
 */

undefined4 FUN_004f57f2(uint *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 local_8;
  
  DAT_00537390 = 0;
  sVar1 = FUN_004169b7(1);
  iVar2 = FUN_004f53d2(sVar1);
  local_8 = FUN_00491d75(DAT_0052f74a,iVar2,param_1);
  if (DAT_00537390 != 0) {
    FUN_0050473d(&local_8);
  }
  return local_8;
}


