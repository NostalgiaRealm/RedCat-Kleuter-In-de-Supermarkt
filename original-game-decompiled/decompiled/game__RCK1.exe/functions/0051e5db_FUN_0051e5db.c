
/* ==== FUN_0051e5db @ 0051e5db ==== 
 * signature: undefined __stdcall FUN_0051e5db(int param_1)
 * body: 0051e5db-0051e64a
 */

void FUN_0051e5db(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(short *)(param_1 + 0x16f4) == 2) || (*(short *)(param_1 + 0x16ee) == 0)) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x16f0);
  }
  if (uVar1 == 0) {
    uVar1 = ((uint)*(ushort *)(param_1 + 0x26) * (uint)*(ushort *)(param_1 + 0x16ee) *
            *(int *)(param_1 + 0x1e)) / 1000;
  }
  if (0xffdc < uVar1) {
    uVar1 = 0xffdc;
  }
  if (uVar1 < 0x200) {
    uVar1 = 0;
  }
  uVar1 = uVar1 & 0xfffffc00;
  if (uVar1 < 0x400) {
    uVar1 = 0x400;
  }
  *(uint *)(param_1 + 0x17c2) = uVar1;
  return;
}


