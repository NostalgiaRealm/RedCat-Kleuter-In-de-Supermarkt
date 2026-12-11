
/* ==== FUN_005062a0 @ 005062a0 ==== 
 * signature: uint * __cdecl FUN_005062a0(int param_1, uint param_2, int * param_3)
 * body: 005062a0-005062ef
 */

uint * __cdecl FUN_005062a0(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(short *)(param_1 + 0x16);
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      uVar3 = (uVar4 + uVar5) - 1 >> 1;
      puVar1 = (uint *)(*(int *)(param_1 + 0x18) + uVar3 * 0xc);
      uVar2 = *puVar1;
      if (uVar2 < param_2) {
        uVar4 = uVar3 + 1;
        uVar3 = uVar5;
      }
      else if (uVar2 <= param_2) {
        return puVar1;
      }
      uVar5 = uVar3;
    } while (uVar4 < uVar3);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(param_1 + 0x18) + uVar4 * 0xc;
  }
  return (uint *)0x0;
}


