
/* ==== FUN_004e2080 @ 004e2080 ==== 
 * signature: undefined4 __stdcall FUN_004e2080(uint param_1, int param_2)
 * body: 004e2080-004e213c
 */

undefined4 FUN_004e2080(uint param_1,int param_2)

{
  uint uVar1;
  
  while( true ) {
    if ((int)param_1 < 1) {
      return 1;
    }
    uVar1 = param_1;
    if (0x6fff < (int)param_1) {
      uVar1 = 0x7000;
    }
    FUN_00467bb6(*(short *)(DAT_0052bfb8 + 0x8a),*(int *)(DAT_0052bfb8 + 0x1b8) + param_2,0);
    uVar1 = FUN_00467a5e(*(short *)(DAT_0052bfb8 + 0x8a),(LPVOID)*DAT_0052bfa8,uVar1);
    param_2 = param_2 + uVar1;
    if ((int)uVar1 < 1) break;
    param_1 = param_1 - uVar1;
    FUN_00467bb6(DAT_00536be8,*(int *)(DAT_0052bfb8 + 0x1b8) + DAT_00536b14,0);
    FUN_00467b0a(DAT_00536be8,(LPCCH)*DAT_0052bfa8,uVar1);
    DAT_00536b14 = DAT_00536b14 + uVar1;
  }
  return 0;
}


