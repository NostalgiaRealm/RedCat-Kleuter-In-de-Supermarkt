
/* ==== FUN_0043974e @ 0043974e ==== 
 * signature: undefined __stdcall FUN_0043974e(int param_1, ushort param_2, char param_3)
 * body: 0043974e-004397f6
 */

void FUN_0043974e(int param_1,ushort param_2,char param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar3 = *(undefined1 *)(DAT_0052e5d8 + 0x9e6);
  piVar1 = (int *)((short)param_2 * 0x14 + 0x552e + param_1);
  if (*piVar1 != 0) {
    if (param_3 != '\0') {
      iVar4 = FUN_004f55bf();
      if (iVar4 == 0) {
        *(undefined1 *)(DAT_0052e5d8 + 0x9e6) = 1;
        FUN_004f5e4f((int *)*piVar1,0x1c,param_2);
        *(undefined1 *)(DAT_0052e5d8 + 0x9e6) = uVar3;
      }
    }
    FUN_0049234a((int *)*piVar1);
    *piVar1 = 0;
  }
  if (param_3 != '\0') {
    FUN_0043a333(param_1,param_2);
  }
  if ((short)param_2 < 0x80) {
    puVar2 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x54ea + param_1);
    *puVar2 = *puVar2 & ~(1 << ((byte)param_2 & 0x1f));
  }
  return;
}


