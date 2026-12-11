
/* ==== FUN_004eaafe @ 004eaafe ==== 
 * signature: uint __stdcall FUN_004eaafe(int * param_1, uint param_2, ushort param_3, ushort param_4, uint param_5)
 * body: 004eaafe-004eab5b
 */

uint FUN_004eaafe(int *param_1,uint param_2,ushort param_3,ushort param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  
  if (*param_1 == 0x756d69) {
    param_2 = (param_2 >> 7) * 0x22;
  }
  else if (*param_1 == 0x776d69) {
    uVar1 = FUN_004eabc3((uint)param_3,(uint)param_4,param_5);
    iVar2 = FUN_004eabf3((ushort)uVar1);
    param_2 = (param_2 / (uint)(iVar2 * 2)) * (uVar1 & 0xffff);
  }
  return param_2;
}


