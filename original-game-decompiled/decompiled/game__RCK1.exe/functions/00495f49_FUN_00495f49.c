
/* ==== FUN_00495f49 @ 00495f49 ==== 
 * signature: short __stdcall FUN_00495f49(undefined4 param_1)
 * body: 00495f49-00495f94
 */

short FUN_00495f49(undefined4 param_1)

{
  char *pcVar1;
  short sVar2;
  
  sVar2 = 6;
  while (((pcVar1 = (char *)(sVar2 * 0x18 + 0xfa8 + DAT_0052f752), *pcVar1 != '\x10' ||
          (*(short *)(pcVar1 + 4) != (short)param_1)) || (*(short *)(pcVar1 + 6) != param_1._2_2_)))
  {
    sVar2 = sVar2 + 1;
    if (0x7d < sVar2) {
      return -1;
    }
  }
  return sVar2;
}


