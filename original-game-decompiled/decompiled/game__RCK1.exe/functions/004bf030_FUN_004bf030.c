
/* ==== FUN_004bf030 @ 004bf030 ==== 
 * signature: undefined4 __stdcall FUN_004bf030(int * param_1)
 * body: 004bf030-004bf046
 */

int FUN_004bf030(int *param_1)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)param_1 >> 0x10);
  iVar1 = CONCAT22(uVar2,0x40);
  if (*(short *)(*param_1 + 0x20) < 9) {
    iVar1 = (uint)uVar2 << 0x10;
  }
  return iVar1;
}


