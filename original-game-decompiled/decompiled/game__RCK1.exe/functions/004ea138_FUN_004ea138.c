
/* ==== FUN_004ea138 @ 004ea138 ==== 
 * signature: uint __stdcall FUN_004ea138(ushort param_1, int * param_2)
 * body: 004ea138-004ea1ca
 */

uint FUN_004ea138(ushort param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint local_4;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x100) {
      piVar2 = (int *)*param_2;
    }
    else {
      piVar2 = *(int **)((uint)((param_1 & 0xff3f) >> 6) + (int)param_2);
    }
    if (piVar2 == (int *)0x0) {
      if (param_1 < 0x100) {
        uVar1 = _tolower(param_1 & 0xff);
        uVar1 = uVar1 & 0xff;
      }
      else {
        if ((int *)*param_2 != (int *)0x0) {
          local_4 = *(uint *)(*(int *)*param_2 + (short)(param_1 >> 8) * 4) & 0xffff0000;
        }
        uVar1 = local_4 + param_1;
      }
    }
    else {
      uVar1 = *(uint *)(*piVar2 + (param_1 & 0xff) * 4);
    }
  }
  return uVar1;
}


