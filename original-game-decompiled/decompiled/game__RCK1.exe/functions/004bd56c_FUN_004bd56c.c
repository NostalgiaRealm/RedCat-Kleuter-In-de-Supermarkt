
/* ==== FUN_004bd56c @ 004bd56c ==== 
 * signature: ushort __stdcall FUN_004bd56c(void)
 * body: 004bd56c-004bd656
 */

ushort FUN_004bd56c(void)

{
  short sVar1;
  ushort uVar2;
  undefined4 unaff_EBX;
  uint *puVar3;
  undefined4 unaff_EDI;
  
  puVar3 = (uint *)0x0;
  sVar1 = FUN_00440f02();
  uVar2 = FUN_00440f02();
  if (uVar2 != 0) {
    puVar3 = FUN_004a8bb7((uint)uVar2);
    if (puVar3 != (uint *)0x0) {
      (*DAT_00538394)(*puVar3,(uint)uVar2);
    }
  }
  if (sVar1 == 0x96) {
    FUN_00410816((undefined1 *)(*puVar3 + 2));
    if (6 < uVar2) {
      FUN_00410827((undefined1 *)(*puVar3 + 6));
    }
    if (10 < uVar2) {
      FUN_00410816((undefined1 *)(*puVar3 + 10));
    }
    goto LAB_004bd638;
  }
  if (sVar1 != 0x9a) {
    if (sVar1 == 0xb6) {
      if (uVar2 == 4) {
        FUN_004108c1((undefined1 *)*puVar3,4);
      }
      goto LAB_004bd638;
    }
    if (sVar1 == 200) {
      if (3 < uVar2) {
        FUN_004108c1((undefined1 *)*puVar3,4);
      }
      if (7 < uVar2) {
        FUN_00410827((undefined1 *)(*puVar3 + 4));
      }
      goto LAB_004bd638;
    }
    if (sVar1 != 0xca) goto LAB_004bd638;
  }
  if (uVar2 == 8) {
    FUN_0041089f((undefined1 *)*puVar3,8);
  }
LAB_004bd638:
  FUN_004c7ee6(CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1),
               CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar2),(int *)puVar3);
  if (uVar2 != 0) {
    FUN_004a8dbe(puVar3);
  }
  return uVar2 & 1;
}


