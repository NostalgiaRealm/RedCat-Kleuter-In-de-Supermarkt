
/* ==== FUN_00411f1f @ 00411f1f ==== 
 * signature: undefined __stdcall FUN_00411f1f(undefined4 * param_1)
 * body: 00411f1f-00411fb5
 */

void FUN_00411f1f(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  byte local_224;
  uint local_223 [65];
  int local_11c [70];
  
  piVar1 = (int *)*param_1;
  if (piVar1[5] == 0) {
    uVar2 = FUN_00415554(piVar1,param_1[1],local_11c);
    DAT_0052f748 = (short)uVar2;
    if (DAT_0052f748 == 0) {
      FUN_004ba899(local_11c,&local_224,0x104);
      FUN_0044f03e(1,local_223);
      uVar3 = FUN_00411dda(param_1[1],piVar1,local_11c);
      DAT_0052f748 = (short)uVar3;
    }
    if (((DAT_0052f748 != 0) && (DAT_0052f748 != -0x6c)) && (DAT_0052f748 != -0x2b)) {
      *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) | 0x40;
    }
  }
  return;
}


