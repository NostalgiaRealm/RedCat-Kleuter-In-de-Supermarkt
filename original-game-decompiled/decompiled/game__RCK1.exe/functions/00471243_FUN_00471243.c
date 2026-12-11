
/* ==== FUN_00471243 @ 00471243 ==== 
 * signature: uint __stdcall FUN_00471243(int param_1, undefined2 * param_2)
 * body: 00471243-00471286
 */

uint FUN_00471243(int param_1,undefined2 *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  uint in_EAX;
  int iVar3;
  
  puVar1 = (uint *)(param_1 + 0x10);
  if (*puVar1 != 0) {
    uVar2 = FUN_0049a515((byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)),
                         (ushort *)(param_1 + 0x18));
    *param_2 = uVar2;
    in_EAX = *puVar1;
    iVar3 = (int)(short)*(ushort *)(param_1 + 0x18);
    if (iVar3 <= (int)in_EAX) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar3;
      *puVar1 = in_EAX - iVar3;
      return CONCAT31((int3)(in_EAX - iVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


