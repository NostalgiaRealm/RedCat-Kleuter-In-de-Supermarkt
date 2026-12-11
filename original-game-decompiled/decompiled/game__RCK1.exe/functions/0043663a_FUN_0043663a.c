
/* ==== FUN_0043663a @ 0043663a ==== 
 * signature: undefined4 __stdcall FUN_0043663a(void)
 * body: 0043663a-00436668
 */

undefined4 FUN_0043663a(void)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = *DAT_00532a84;
  sVar1 = *(short *)(iVar2 + 4);
  uVar3 = (undefined2)((uint)iVar2 >> 0x10);
  if (-1 < sVar1) {
    if (sVar1 < 2) {
      return CONCAT22((short)((uint)*(int **)(iVar2 + 0x16) >> 0x10),
                      *(undefined2 *)(**(int **)(iVar2 + 0x16) + 0x20));
    }
    if (sVar1 == 2) {
      return CONCAT22(uVar3,8);
    }
  }
  return CONCAT22(uVar3,1);
}


