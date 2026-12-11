
/* ==== FUN_004b3eb7 @ 004b3eb7 ==== 
 * signature: undefined4 __stdcall FUN_004b3eb7(short param_1)
 * body: 004b3eb7-004b3f16
 */

undefined4 FUN_004b3eb7(short param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  if (0 < param_1) {
    iVar2 = (int)param_1;
    iVar1 = *(int *)(*DAT_0052b1c0 + 8);
    if (iVar2 <= iVar1) {
      if (iVar1 == iVar2) {
        FUN_004b3d8f();
        FUN_004fd4db(DAT_0052b1c0,iVar2 + -1);
        FUN_004b3d7d();
        return local_4;
      }
      *(undefined4 *)(iVar2 * 0x168 + -0x150 + *DAT_0052b1c0) = 0;
      return local_4;
    }
  }
  return 0xffffffff;
}


