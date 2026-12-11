
/* ==== FUN_00414343 @ 00414343 ==== 
 * signature: undefined4 __stdcall FUN_00414343(int param_1)
 * body: 00414343-004143a1
 */

undefined4 FUN_00414343(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = '\0';
  uVar4 = 0;
  uVar2 = FUN_00410420(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    uVar3 = FUN_00443038(param_1);
    cVar1 = (char)uVar3;
  }
  else if (uVar2 == 1) {
    cVar1 = FUN_00442585(param_1);
  }
  if (*(uint **)(param_1 + 0x34) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (cVar1 != '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(param_1 + 0x26) = 0;
    FUN_004c01da();
  }
  return uVar4;
}


