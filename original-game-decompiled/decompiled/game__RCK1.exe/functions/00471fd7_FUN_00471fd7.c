
/* ==== FUN_00471fd7 @ 00471fd7 ==== 
 * signature: undefined4 __stdcall FUN_00471fd7(void)
 * body: 00471fd7-00472008
 */

int FUN_00471fd7(void)

{
  int iVar1;
  uint3 uVar2;
  byte local_10 [10];
  short local_6;
  
  iVar1 = FUN_00471d3b(local_10,&local_6);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((char)iVar1 == '\0') {
    iVar1 = (uint)uVar2 << 8;
  }
  else if ((local_6 == 0x3c) || (iVar1 = (uint)uVar2 << 8, local_6 == 0x9e)) {
    iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return iVar1;
}


