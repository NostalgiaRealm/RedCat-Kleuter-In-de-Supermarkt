
/* ==== FUN_004a9612 @ 004a9612 ==== 
 * signature: undefined4 __stdcall FUN_004a9612(int param_1)
 * body: 004a9612-004a9679
 */

uint FUN_004a9612(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  uint *puVar7;
  
  piVar2 = DAT_0052ab60;
  iVar4 = 0;
  piVar3 = DAT_0052ab60;
  piVar6 = DAT_0052ab60;
  do {
    if (piVar6 == (int *)0x0) break;
    uVar5 = 0;
    puVar7 = (uint *)((int)piVar6 + 10);
    do {
      uVar1 = (ushort)puVar7[2];
      piVar3 = (int *)CONCAT22((short)((uint)piVar3 >> 0x10),uVar1);
      if ((uVar1 & 0x4000) != 0) {
        if ((uVar1 & 0x1000) == 0) {
          iVar4 = iVar4 + *(int *)((int)puVar7 + 10);
        }
        piVar3 = (int *)FUN_004a906a(puVar7);
        if (param_1 <= iVar4) {
          return CONCAT31((int3)((uint)piVar3 >> 8),1);
        }
      }
      uVar5 = uVar5 + 1;
      puVar7 = (uint *)((int)puVar7 + 0xe);
    } while (uVar5 < 0x40);
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
      piVar6 = DAT_0052ab5c;
    }
  } while (piVar2 != piVar6);
  return (uint)piVar3 & 0xffffff00;
}


