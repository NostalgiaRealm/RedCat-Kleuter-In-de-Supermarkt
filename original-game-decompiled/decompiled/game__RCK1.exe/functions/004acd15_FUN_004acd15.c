
/* ==== FUN_004acd15 @ 004acd15 ==== 
 * signature: int __stdcall FUN_004acd15(int param_1, LPDWORD param_2, LPDWORD param_3, LPDWORD param_4, LPDWORD param_5)
 * body: 004acd15-004acd81
 */

int FUN_004acd15(int param_1,LPDWORD param_2,LPDWORD param_3,LPDWORD param_4,LPDWORD param_5)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  CHAR local_108 [260];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,local_108,0x104);
  if (iVar2 == 0) {
    BVar3 = GetDiskFreeSpaceA(local_108,param_2,param_3,param_4,param_5);
    if (BVar3 == 0) {
      *param_3 = 0x200;
      *param_2 = 0x80;
      *param_4 = 0x8000;
    }
  }
  return iVar2;
}


