
/* ==== FUN_004e0c09 @ 004e0c09 ==== 
 * signature: undefined4 __stdcall FUN_004e0c09(int param_1)
 * body: 004e0c09-004e0c63
 */

undefined4 FUN_004e0c09(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int *local_8;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x118) + 0x44))(*(int **)(param_1 + 0x118),&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x14))(local_8,3,&local_c,4,s_MIOKey_VolumeFreeSpace_0052ac04);
    (**(code **)(*local_8 + 8))(local_8);
    if (iVar1 == 0) {
      return local_c;
    }
  }
  return 0x7fffffff;
}


