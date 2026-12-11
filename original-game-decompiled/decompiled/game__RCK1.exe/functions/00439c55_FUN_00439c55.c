
/* ==== FUN_00439c55 @ 00439c55 ==== 
 * signature: undefined __stdcall FUN_00439c55(int param_1, short param_2, ushort param_3)
 * body: 00439c55-00439ce6
 */

void FUN_00439c55(int param_1,short param_2,ushort param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_2 * 0x14 + 0x5522 + param_1);
  if ((param_3 == 0) || (*(byte *)((int)piVar1 + 0xb) == param_3)) {
    if (*(char *)((int)piVar1 + 0xb) == '\x02') {
      puVar2 = (uint *)*piVar1;
      if (puVar2 != (uint *)0x0) {
        FUN_005050ac(puVar2);
        FUN_00439da3(*puVar2);
        FUN_005050d2(puVar2);
        FUN_0050472d(puVar2);
      }
    }
    else if (*(char *)((int)piVar1 + 0xb) == '\n') {
      if (*piVar1 != 0) {
        FUN_004029c0(piVar1);
      }
    }
    else {
      FUN_004f9cfb(param_1,param_2);
    }
    *piVar1 = 0;
    iVar3 = FUN_004169b7(0);
    piVar1[1] = iVar3;
    *(undefined1 *)((int)piVar1 + 0xb) = 0;
  }
  return;
}


