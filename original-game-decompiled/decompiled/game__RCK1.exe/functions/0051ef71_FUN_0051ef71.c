
/* ==== FUN_0051ef71 @ 0051ef71 ==== 
 * signature: undefined4 __stdcall FUN_0051ef71(int param_1, ushort param_2)
 * body: 0051ef71-0051f00a
 */

uint FUN_0051ef71(int param_1,ushort param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
  DVar2 = timeGetTime();
  if (DAT_00536d98 == 0) {
    uVar3 = CONCAT22((short)(DVar2 >> 0x10),1);
  }
  else {
    iVar1 = (short)param_2 * 4;
    uVar3 = CONCAT22((short)param_2 >> 0xf,1);
    if (*(void **)(DAT_00536d98 + iVar1) != (void *)0x0) {
      FUN_004e3589(*(void **)(DAT_00536d98 + iVar1));
      *(undefined4 *)(*(int *)(DAT_00536d98 + iVar1) + 0x68) = 1;
      uVar3 = FUN_004e3758(*(void **)(DAT_00536d98 + iVar1),DVar2);
      uVar3 = FUN_004e379d(*(void **)(DAT_00536d98 + iVar1),uVar3);
      uVar3 = uVar3 & 0xffff0000;
      *(undefined4 *)((short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2 + 0x97c + param_1)
           = 0;
    }
  }
  return uVar3;
}


