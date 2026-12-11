
/* ==== FUN_004df3f4 @ 004df3f4 ==== 
 * signature: undefined __stdcall FUN_004df3f4(void * param_1)
 * body: 004df3f4-004df486
 */

void FUN_004df3f4(void *param_1)

{
  int iVar1;
  
  *(byte *)(DAT_0052bef4 + 0xfe) = *(byte *)(DAT_0052bef4 + 0xfe) | 1;
  iVar1 = FUN_004c7537(0,param_1);
  if (iVar1 != 0) {
    iVar1 = _memcmp(param_1,DAT_005386d8,8);
    if (iVar1 == 0) {
      *(undefined2 *)(DAT_0052bef4 + 0x12a) = 0;
    }
    else if ((*(short *)(DAT_00537970 + 0x38) == 10) && (*(short *)(DAT_0052bef4 + 0x12a) == 2)) {
      *(short *)(DAT_0052bef4 + 0x12a) = 0;
    }
    else {
      *(undefined2 *)(DAT_0052bef4 + 0x12a) = 2;
    }
  }
  if (*(short *)(DAT_0052bef4 + 0x12a) != *(short *)(DAT_0052bef4 + 300)) {
    *(byte *)(DAT_0052bef4 + 0x48) = *(byte *)(DAT_0052bef4 + 0x48) | 1;
  }
  return;
}


