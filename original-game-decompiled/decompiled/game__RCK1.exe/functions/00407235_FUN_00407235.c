
/* ==== FUN_00407235 @ 00407235 ==== 
 * signature: undefined __stdcall FUN_00407235(int param_1, short param_2, undefined4 * param_3, short param_4, short param_5)
 * body: 00407235-004073e8
 */

void FUN_00407235(int param_1,short param_2,undefined4 *param_3,short param_4,short param_5)

{
  short *psVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  short local_40 [10];
  short local_2c [4];
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  psVar1 = (short *)**(undefined4 **)(param_1 + 0x10);
  cVar3 = FUN_004befa8((short)*(char *)(param_1 + 0xe));
  if (cVar3 != '\0') {
    local_1c = *(undefined4 *)psVar1;
    local_18 = *(undefined4 *)(psVar1 + 2);
    local_10 = *(undefined4 *)(psVar1 + 6);
    local_14 = *(undefined4 *)(psVar1 + 4);
    local_20 = *(undefined4 *)(psVar1 + 0x29);
    local_c = *param_3;
    uVar2 = param_3[1];
    *(undefined4 *)psVar1 = local_c;
    *(undefined4 *)(psVar1 + 2) = uVar2;
    *(undefined4 *)(psVar1 + 4) = local_c;
    *(undefined4 *)(psVar1 + 6) = uVar2;
    if (*(char *)(param_1 + 0x1b) != '\0') {
      *psVar1 = *psVar1 - *(short *)(param_1 + 0x24);
    }
    FUN_004dda4b((undefined4 *)(psVar1 + 0x29));
    uVar4 = FUN_004dfc5f(psVar1,(short *)(*(int *)(psVar1 + 0x29) + 0x10),local_2c);
    if ((char)uVar4 != '\0') {
      if ((*(char *)(DAT_0052f752 + 0x5f12) == '\0') ||
         (*(short *)(DAT_0052f752 + 0x5f0c) != param_5)) {
        local_5 = '\x01';
      }
      else {
        local_5 = '\0';
      }
      if (local_5 != '\0') {
        FUN_004fadfe(*(int **)(param_1 + 0x10),local_40);
      }
      if (DAT_0052f73b != '\0') {
        FUN_004df79e((uint *)(param_1 + 0x1e));
      }
      FUN_004dd47f(&DAT_0052dffa);
      if (param_4 == 0x24) {
        param_4 = 1;
      }
      if ((((DAT_00532b38 == '\0') && (param_4 != 1)) && (param_4 != 2)) &&
         ((param_4 != 0 && (param_4 != 3)))) {
        param_4 = 1;
      }
      FUN_004d9e44(param_4);
      psVar1[0x27] = param_4;
      if (param_2 == 1) {
        bVar5 = *(short *)(**(int **)(param_1 + 0x10) + 0x4e) != 0;
        if (bVar5) {
          local_24 = FUN_004597c3(1,0x10,0);
        }
        FUN_004f007e(local_2c,*(int **)(param_1 + 0x10));
        if (bVar5) {
          FUN_004597c3(1,0x10,local_24);
        }
      }
      psVar1[0x27] = 1;
      FUN_004d9e44(1);
      if (DAT_0052f73b != '\0') {
        FUN_00435a1b();
      }
      if (local_5 != '\0') {
        FUN_004fadcc(*(int **)(param_1 + 0x10),local_40);
      }
    }
    *(undefined4 *)psVar1 = local_1c;
    *(undefined4 *)(psVar1 + 2) = local_18;
    *(undefined4 *)(psVar1 + 4) = local_14;
    *(undefined4 *)(psVar1 + 6) = local_10;
    *(undefined4 *)(psVar1 + 0x29) = local_20;
  }
  return;
}


