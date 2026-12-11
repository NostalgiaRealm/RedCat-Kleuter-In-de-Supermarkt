
/* ==== FUN_0043f627 @ 0043f627 ==== 
 * signature: undefined __stdcall FUN_0043f627(int param_1, undefined * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043f627-0043f698
 */

void FUN_0043f627(int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  
  if ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x80) != 0) {
    sVar5 = 1;
    puVar1 = *(undefined4 **)(param_1 + 0x9c);
    psVar2 = (short *)*puVar1;
    psVar4 = psVar2 + 1;
    if (0 < *psVar2 + 1) {
      do {
        iVar3 = (*(code *)param_2)(psVar4,sVar5,
                                   CONCAT22((short)((uint)param_4 >> 0x10),
                                            (ushort)*(byte *)(psVar4 + 6)) & 0xffff007f,param_3,
                                   param_4);
        if (iVar3 != 0) {
          return;
        }
        sVar5 = sVar5 + 1;
        psVar4 = (short *)((int)psVar4 + (short)(*(byte *)((int)psVar4 + 0xd) + 1 & 0xfffe) + 0xe);
      } while ((int)sVar5 <= *(short *)*puVar1 + 1);
    }
  }
  return;
}


