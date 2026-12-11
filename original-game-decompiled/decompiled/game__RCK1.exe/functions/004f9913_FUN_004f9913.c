
/* ==== FUN_004f9913 @ 004f9913 ==== 
 * signature: undefined __stdcall FUN_004f9913(undefined4 param_1)
 * body: 004f9913-004f9985
 */

void FUN_004f9913(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0052f752;
  iVar2 = DAT_0052f6da;
  if ((*(byte *)(DAT_0052f752 + 0x5f20) & 1) == 0) {
    FUN_00435289(param_1,'\x01');
    if (iVar2 != DAT_0052f6da) {
      iVar3 = DAT_0052f752;
    }
    puVar1 = (uint *)(iVar3 + 0x2ef8);
    if ((*puVar1 & 2) != 0) {
      *puVar1 = *puVar1 & 0xfffffffd;
      *(undefined1 *)(iVar3 + 0x36) = 0;
      *(undefined2 *)(iVar3 + 0x34) = 0;
    }
    if ((*puVar1 & 4) != 0) {
      *puVar1 = *puVar1 & 0xfffffffb;
    }
    if ((*(byte *)puVar1 & 0x20) != 0) {
      _memset((void *)(iVar3 + 0x90),0,0x18);
    }
  }
  return;
}


