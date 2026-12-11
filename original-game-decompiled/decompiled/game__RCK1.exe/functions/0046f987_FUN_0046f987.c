
/* ==== FUN_0046f987 @ 0046f987 ==== 
 * signature: undefined4 __stdcall FUN_0046f987(void)
 * body: 0046f987-0046f99b
 */

undefined4 FUN_0046f987(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *DAT_00535c94;
  uVar1 = *(undefined2 *)(iVar2 + 0x12 + *(short *)(iVar2 + 8) * 4);
  uVar3 = (uint)DAT_00535c94 >> 0x10;
  *(int *)(iVar2 + 8) = *(short *)(iVar2 + 8) + -1;
  return CONCAT22((short)uVar3,uVar1);
}


