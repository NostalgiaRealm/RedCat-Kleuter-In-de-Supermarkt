
/* ==== FUN_005081e0 @ 005081e0 ==== 
 * signature: undefined __cdecl FUN_005081e0(undefined4 * param_1, undefined4 param_2, short param_3)
 * body: 005081e0-00508222
 */

void __cdecl FUN_005081e0(undefined4 *param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_retaddr;
  
  uVar3 = (uint)param_3;
  iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,uVar3 + 0xb);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(short *)(iVar1 + 8) = param_3;
    puVar4 = (undefined4 *)(iVar1 + 10);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *unaff_retaddr;
      unaff_retaddr = unaff_retaddr + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)unaff_retaddr;
      unaff_retaddr = (undefined4 *)((int)unaff_retaddr + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return;
}


