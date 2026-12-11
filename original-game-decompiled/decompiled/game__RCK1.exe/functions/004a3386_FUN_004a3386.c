
/* ==== FUN_004a3386 @ 004a3386 ==== 
 * signature: undefined4 __stdcall FUN_004a3386(int param_1, char param_2)
 * body: 004a3386-004a33fc
 */

undefined4 FUN_004a3386(int param_1,char param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uStack_6;
  
  bVar2 = false;
  piVar1 = *(int **)(param_1 + 4);
  *(undefined2 *)*piVar1 = 0;
  iVar3 = FUN_00417a00((int *)(*piVar1 + 0x1a));
  if (*(short *)(param_1 + 8) == (short)iVar3) {
    iVar3 = FUN_00417a00((int *)(*piVar1 + 0x1a));
    uStack_6 = (short)((uint)iVar3 >> 0x10);
    if (*(short *)(param_1 + 10) == uStack_6) goto LAB_004a33c7;
  }
  bVar2 = true;
LAB_004a33c7:
  if (bVar2) {
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(*piVar1 + 0x16) = 0;
  }
  if (param_2 == '\0') {
    uVar4 = CONCAT22((short)((-(uint)!bVar2 & 0xfffffffa) >> 0x10),
                     (short)(-(uint)!bVar2 & 0xfffffffa) + 0xb);
  }
  else {
    uVar4 = CONCAT22((short)((-(uint)!bVar2 & 0xfffffffb) >> 0x10),
                     (short)(-(uint)!bVar2 & 0xfffffffb) + 0xc);
  }
  return uVar4;
}


