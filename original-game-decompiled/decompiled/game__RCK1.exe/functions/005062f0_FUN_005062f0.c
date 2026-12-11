
/* ==== FUN_005062f0 @ 005062f0 ==== 
 * signature: undefined4 __cdecl FUN_005062f0(int param_1, int param_2, int * param_3)
 * body: 005062f0-0050635c
 */

undefined4 __cdecl FUN_005062f0(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int local_4;
  
  if (param_3 != (int *)0x0) {
    local_4 = *param_3 - *(int *)(param_1 + 0x18);
  }
  iVar2 = param_2 + *(short *)(param_1 + 0x14);
  puVar1 = FUN_00506360(*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),
                        *(short *)(param_1 + 0x14) * 0xc,(int *)(iVar2 * 0xc));
  if (puVar1 != (undefined4 *)0x0) {
    *(short *)(param_1 + 0x14) = (short)iVar2;
    *(undefined4 **)(param_1 + 0x18) = puVar1;
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)((int)puVar1 + local_4);
      *param_3 = (int)puVar1;
    }
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return 0;
}


