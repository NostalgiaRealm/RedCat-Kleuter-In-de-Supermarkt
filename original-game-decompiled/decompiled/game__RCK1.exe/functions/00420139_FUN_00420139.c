
/* ==== FUN_00420139 @ 00420139 ==== 
 * signature: undefined __stdcall FUN_00420139(int param_1, char param_2, short param_3)
 * body: 00420139-004201e8
 */

void FUN_00420139(int param_1,char param_2,short param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((DAT_0052f72d == '\0') || (param_3 != 1)) && ((DAT_0052f72c == '\0' || (param_3 != 2)))) {
    if (param_3 == 1) {
      if ((*(byte *)(DAT_0052f752 + 0x546a) & 0x10) != 0) {
        return;
      }
      puVar4 = (undefined4 *)(param_1 + 0x1008);
      sVar1 = *(short *)(param_1 + 0x100a);
    }
    else {
      if (param_3 != 2) {
        return;
      }
      if (DAT_0052f730 == '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052f752 + 0x546a) & 8) != 0) {
        return;
      }
      puVar4 = (undefined4 *)(param_1 + 0xff0);
      sVar1 = *(short *)(param_1 + 0xff2);
    }
    cVar2 = '\x01';
    if (sVar1 != 0) {
      cVar2 = FUN_00420092(*puVar4);
    }
    if ((cVar2 != '\0') && (FUN_004ebea0(*puVar4,param_3,param_2), *(short *)((int)puVar4 + 2) != 0)
       ) {
      iVar3 = FUN_00417827(*puVar4);
      *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) & 0xbf;
    }
  }
  return;
}


