
/* ==== FUN_0050edc0 @ 0050edc0 ==== 
 * signature: uint * __stdcall FUN_0050edc0(LPCVOID param_1, uint param_2, uint param_3)
 * body: 0050edc0-0050ee8a
 */

uint * FUN_0050edc0(LPCVOID param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  if (*(short *)((int)param_1 + 0x20) != -0x4153) {
    FUN_0050f4f0(0,10);
    return (uint *)0x0;
  }
  uVar3 = param_3;
  if (param_3 == 0) {
    uVar3 = 1;
  }
  *(code **)((int)param_1 + 0x38) = FUN_0050e830;
  *(code **)((int)param_1 + 0x3c) = FUN_0050eb90;
  puVar1 = FUN_0050e640((int)param_1);
  uVar2 = 0;
  if (puVar1 != (uint *)0x0) {
    uVar2 = FUN_0050ed90(param_1,param_2,uVar3 + 6);
  }
  if (uVar2 == 0) {
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar4 = (uint *)0x0;
    FUN_0050e820((int)param_1,puVar1);
  }
  else {
    *puVar1 = uVar2;
    *(ushort *)(puVar1 + 2) = (ushort)((param_2 & 2) == 0);
    puVar4 = puVar1;
    if (((byte)*(undefined2 *)((uVar2 & 0xffff0000) + 0xe) & 7) == 3) {
      *(uint **)((uVar2 & 0xffff0000) + 0x10) = puVar1;
    }
    else {
      *(uint **)((uVar2 - 8) + (*(ushort *)(uVar2 - 2) & 0x7ffc)) = puVar1;
      *(byte *)(uVar2 - 1) = *(byte *)(uVar2 - 1) | 0x80;
    }
  }
  if (puVar4 != (uint *)0x0) {
    puVar4[1] = param_3;
  }
  return puVar4;
}


