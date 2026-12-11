
/* ==== FUN_004e112b @ 004e112b ==== 
 * signature: int __stdcall FUN_004e112b(int param_1, short * param_2)
 * body: 004e112b-004e119e
 */

int FUN_004e112b(int param_1,short *param_2)

{
  int *piVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_2 + 4);
  if (((int *)*piVar1 != (int *)0x0) && (*(int *)*piVar1 == 0)) {
    uVar3 = FUN_004e10ba((int)param_2);
    if (uVar3 == 0) {
      return 0;
    }
    FUN_004a8dfd((undefined4 *)*piVar1,uVar3);
    pvVar2 = *(LPVOID *)*piVar1;
    if (pvVar2 == (LPVOID)0x0) {
      FUN_004a8dbe((uint *)*piVar1);
      *piVar1 = 0;
    }
    else {
      FUN_00467a5e(*(short *)(DAT_0052bfb8 + 0x8a),pvVar2,uVar3);
      FUN_00410e89(1,param_1,*param_2,uVar3,*(ushort **)*piVar1);
    }
  }
  return *piVar1;
}


