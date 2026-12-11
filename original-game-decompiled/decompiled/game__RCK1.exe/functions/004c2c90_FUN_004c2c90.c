
/* ==== FUN_004c2c90 @ 004c2c90 ==== 
 * signature: undefined4 __stdcall FUN_004c2c90(int * param_1, int param_2)
 * body: 004c2c90-004c2cfe
 */

uint FUN_004c2c90(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  HGLOBAL pvVar3;
  LPVOID pvVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if (param_2 == 0) {
    uVar2 = CONCAT22((short)((uint)param_1 >> 0x10),0xffff);
  }
  else {
    piVar5 = (int *)(param_2 + 8);
    if (*piVar5 == 0) {
      pvVar3 = GlobalAlloc(0x42,0x94);
      *piVar5 = (int)pvVar3;
    }
    pvVar4 = (LPVOID)0x0;
    if ((HGLOBAL)*piVar5 != (HGLOBAL)0x0) {
      pvVar4 = GlobalLock((HGLOBAL)*piVar5);
      if (pvVar4 != (LPVOID)0x0) {
        *(undefined4 *)((int)pvVar4 + 0x28) = *(undefined4 *)(iVar1 + 0x5e);
        *(short *)((int)pvVar4 + 0x2c) = (short)*(undefined4 *)(iVar1 + 0x62);
        *(short *)((int)pvVar4 + 0x2e) = (short)*(undefined4 *)(iVar1 + 0x66);
        *(short *)((int)pvVar4 + 0x30) = (short)*(undefined4 *)(iVar1 + 0x6a);
        *(short *)((int)pvVar4 + 0x32) = (short)*(undefined4 *)(iVar1 + 0x6e);
        *(short *)((int)pvVar4 + 0x34) = (short)*(undefined4 *)(iVar1 + 0x72);
      }
    }
    uVar2 = (uint)pvVar4 & 0xffff0000;
  }
  return uVar2;
}


