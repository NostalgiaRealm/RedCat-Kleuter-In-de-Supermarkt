
/* ==== FUN_00427377 @ 00427377 ==== 
 * signature: short __stdcall FUN_00427377(int param_1)
 * body: 00427377-004273f4
 */

short FUN_00427377(int param_1)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  
  FUN_00426567(param_1);
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    sVar2 = FUN_004273f5(param_1);
  }
  else {
    sVar2 = FUN_00424552(param_1);
  }
  if (sVar2 == 0) {
    iVar3 = FUN_0042645d(param_1,*(int *)(param_1 + 0x4a));
    if (*(int *)(iVar3 + 8) != -1) {
      puVar1 = (ushort *)(iVar3 + 0xc);
      if ((*puVar1 & 0x40) == 0) {
        *puVar1 = *puVar1 | 0x80;
      }
      else {
        FUN_0050473d((undefined4 *)(iVar3 + 0x10));
        *(byte *)puVar1 = *(byte *)puVar1 & 0xbf;
      }
      *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
    }
  }
  FUN_0042658d(param_1);
  return sVar2;
}


