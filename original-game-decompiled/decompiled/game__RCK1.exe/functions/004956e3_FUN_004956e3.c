
/* ==== FUN_004956e3 @ 004956e3 ==== 
 * signature: undefined __stdcall FUN_004956e3(int param_1, int param_2)
 * body: 004956e3-00495737
 */

void FUN_004956e3(int param_1,int param_2)

{
  if ((*(int *)(DAT_0052e5d8 + 0x8e) <= param_1) &&
     (*(short *)(DAT_0052e5d8 + 0x8c) != *(short *)(DAT_0052f752 + 0x5f1a))) {
    *(int *)(DAT_0052e5d8 + 0x8e) = param_2 + param_1;
    *(undefined2 *)(DAT_0052e5d8 + 0x8c) = *(undefined2 *)(DAT_0052f752 + 0x5f1a);
  }
  return;
}


