
/* ==== FUN_004365c6 @ 004365c6 ==== 
 * signature: undefined4 __stdcall FUN_004365c6(void)
 * body: 004365c6-0043661b
 */

uint FUN_004365c6(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_004596b9();
  if ((DAT_00532c2a < DAT_00532c22 + uVar1) &&
     (uVar1 = FUN_00510690((int)DAT_00532c28 - (int)DAT_00532c30), (int)uVar1 < 3)) {
    iVar2 = FUN_00510690((int)DAT_00532c26 - (int)DAT_00532c2e);
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    if (iVar2 < 3) {
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}


