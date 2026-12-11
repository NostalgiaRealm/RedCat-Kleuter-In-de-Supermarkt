
/* ==== FUN_004fb14d @ 004fb14d ==== 
 * signature: undefined __stdcall FUN_004fb14d(undefined4 param_1)
 * body: 004fb14d-004fb1f8
 */

void FUN_004fb14d(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(short *)(DAT_0052f752 + 0x5f0e) != (short)param_1) ||
     (*(short *)(DAT_0052f752 + 0x5f10) != param_1._2_2_)) {
    *(undefined4 *)(DAT_0052f752 + 0x5f00) = 0;
    *(undefined4 *)(DAT_0052f752 + 0x5f0e) = param_1;
    if (*(short *)(DAT_0052f752 + 0x5f10) != 0) {
      iVar2 = FUN_00417896(*(undefined4 *)(DAT_0052f752 + 0x5f0e));
      if ((iVar2 != 0) && (cVar1 = FUN_004befa8((short)*(char *)(iVar2 + 0xe)), cVar1 != '\0')) {
        *(undefined4 *)(DAT_0052f752 + 0x5f00) = *(undefined4 *)(iVar2 + 0x10);
        return;
      }
      uVar3 = FUN_004169b7(0);
      *(undefined4 *)(DAT_0052f752 + 0x5f0e) = uVar3;
      *(undefined4 *)(DAT_0052f752 + 0x5f00) = 0;
    }
  }
  return;
}


