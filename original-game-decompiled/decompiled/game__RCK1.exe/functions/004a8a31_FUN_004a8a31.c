
/* ==== FUN_004a8a31 @ 004a8a31 ==== 
 * signature: int __stdcall FUN_004a8a31(void)
 * body: 004a8a31-004a8ab9
 */

int FUN_004a8a31(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  
  piVar2 = DAT_0052ab60;
  piVar6 = DAT_0052ab60;
  do {
    if (piVar6 == (int *)0x0) break;
    if ((char)piVar6[2] == '\0') {
      pbVar1 = (byte *)((int)piVar6 + 9);
      uVar5 = (ushort)*pbVar1;
      do {
        if (uVar5 < 0x40) {
          if (*(short *)((uint)uVar5 * 0xe + 0x12 + (int)piVar6) == 0) {
            DAT_0052ab60 = piVar6;
            if (uVar5 + 1 < 0x40) {
              *pbVar1 = (char)uVar5 + 1;
            }
            else {
              *pbVar1 = 0;
            }
            return (uint)uVar5 * 0xe + 10 + (int)piVar6;
          }
          uVar5 = uVar5 + 1;
        }
        else {
          uVar5 = 0;
        }
      } while (uVar5 != *pbVar1);
      *(undefined1 *)(piVar6 + 2) = 1;
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      piVar6 = DAT_0052ab5c;
    }
  } while (piVar2 != piVar6);
  puVar3 = FUN_004a89e8();
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)puVar3 + 10;
  }
  return iVar4;
}


