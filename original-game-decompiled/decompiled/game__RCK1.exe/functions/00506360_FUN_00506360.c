
/* ==== FUN_00506360 @ 00506360 ==== 
 * signature: undefined4 * __cdecl FUN_00506360(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00506360-005063aa
 */

undefined4 * __cdecl FUN_00506360(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = param_1;
    if ((int)param_4 < (int)param_1) {
      piVar2 = param_4;
    }
    if (unaff_retaddr != (undefined4 *)0x0) {
      puVar4 = unaff_retaddr;
      puVar5 = puVar1;
      for (uVar3 = (uint)piVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = (uint)piVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      (**(code **)(*param_1 + 0x10))(param_1,unaff_retaddr);
    }
  }
  return puVar1;
}


