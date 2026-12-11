
/* ==== FUN_0042664a @ 0042664a ==== 
 * signature: undefined __stdcall FUN_0042664a(int param_1)
 * body: 0042664a-004266c3
 */

void FUN_0042664a(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x12);
  piVar2 = (int *)(param_1 + 0x16);
  FUN_005050d2((uint *)*puVar1);
  FUN_0050503c((uint *)*puVar1,0x18);
  puVar3 = (undefined2 *)FUN_005050ac((uint *)*puVar1);
  *piVar2 = (int)puVar3;
  *puVar3 = 0x18;
  *(undefined2 *)(*piVar2 + 2) = 0x14;
  *(undefined4 *)(*piVar2 + 4) = 0;
  *(undefined4 *)(*piVar2 + 8) = 0;
  *(undefined4 *)(*piVar2 + 0xc) = 0xffffffff;
  *(undefined4 *)(*piVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)(*piVar2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  return;
}


