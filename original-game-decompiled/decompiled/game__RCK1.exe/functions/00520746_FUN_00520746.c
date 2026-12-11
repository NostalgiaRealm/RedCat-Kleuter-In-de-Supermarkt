
/* ==== FUN_00520746 @ 00520746 ==== 
 * signature: uint __stdcall FUN_00520746(int param_1)
 * body: 00520746-005207b3
 */

uint FUN_00520746(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  ushort uVar4;
  
  uVar3 = in_EAX & 0xffff0000;
  puVar1 = (undefined4 *)(param_1 + 0x16);
  if ((HWAVEOUT)*puVar1 != (HWAVEOUT)0x0) {
    uVar3 = waveOutReset((HWAVEOUT)*puVar1);
    if ((short)uVar3 == 0) {
      uVar4 = 0;
      if (*(short *)(param_1 + 0x2c) != 0) {
        do {
          iVar2 = (uint)uVar4 * 0x94 + 0x30 + param_1;
          if ((*(byte *)(iVar2 + 0x14) & 2) != 0) {
            waveOutUnprepareHeader((HWAVEOUT)*puVar1,(LPWAVEHDR)(iVar2 + 4),0x20);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 0x2c));
      }
      uVar3 = waveOutClose((HWAVEOUT)*puVar1);
      if ((short)uVar3 == 0) {
        *puVar1 = 0;
        *(undefined4 *)(param_1 + 0x1750) = 0;
      }
    }
  }
  return uVar3;
}


