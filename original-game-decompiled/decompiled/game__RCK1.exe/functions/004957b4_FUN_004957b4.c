
/* ==== FUN_004957b4 @ 004957b4 ==== 
 * signature: undefined __stdcall FUN_004957b4(void)
 * body: 004957b4-00495815
 */

void FUN_004957b4(void)

{
  FUN_0049b0c6((undefined4 *)(DAT_0052e5d8 + 0xaa));
  FUN_004b8b4b((int *)(DAT_0052e5d8 + 0xa6));
  if (*(short *)(DAT_0052e5d8 + 0x9fc) == DAT_00532c5c) {
    DAT_00532c5c = 0;
    DAT_00532c5a = 0;
    FUN_00436202();
    if (DAT_00532c56 != (int *)0x0) {
      FUN_00436213(DAT_00532c56);
    }
  }
  return;
}


