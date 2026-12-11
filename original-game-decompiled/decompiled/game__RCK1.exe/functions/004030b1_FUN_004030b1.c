
/* ==== FUN_004030b1 @ 004030b1 ==== 
 * signature: undefined4 __stdcall FUN_004030b1(int param_1, short param_2)
 * body: 004030b1-00403130
 */

uint FUN_004030b1(int param_1,short param_2)

{
  short *psVar1;
  char *pcVar2;
  short sVar3;
  uint uVar4;
  
  pcVar2 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
  if ((((*pcVar2 == '\x10') && (sVar3 = *(short *)(pcVar2 + 4), 0 < sVar3)) &&
      (param_1 = *(uint *)*DAT_0052e5d8, sVar3 <= *(short *)(param_1 + 8))) &&
     (((0 < *(short *)(pcVar2 + 6) &&
       (psVar1 = (short *)(sVar3 * 0x18 + 8 + param_1), param_1 = *DAT_0052b1c0,
       *(short *)(pcVar2 + 6) <= *(short *)(*psVar1 * 0x168 + 0xe + param_1))) &&
      (param_1 = FUN_00417827(*(undefined4 *)(pcVar2 + 4)), *(char *)(param_1 + 0xe) == '\n')))) {
    uVar4 = FUN_00410420(*(uint *)(param_1 + 0x20),'\x0f',2);
    param_1 = CONCAT31((int3)(uVar4 >> 8),1);
    if (uVar4 == 1) {
      return 1;
    }
  }
  return param_1 & 0xffffff00;
}


