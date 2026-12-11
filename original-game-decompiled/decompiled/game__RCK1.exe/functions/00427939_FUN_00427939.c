
/* ==== FUN_00427939 @ 00427939 ==== 
 * signature: uint __stdcall FUN_00427939(uint param_1, int param_2)
 * body: 00427939-004279a4
 */

uint FUN_00427939(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_10;
  uint local_c;
  int local_8;
  ushort extraout_var;
  
  uVar1 = FUN_004231e6(DAT_0052e270);
  uVar2 = uVar1;
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_00423202(DAT_0052e270,uVar1,&local_8,&local_10,&local_c);
    uVar2 = param_1;
    if ((param_1 == local_c) && ((local_8 == param_2 || (param_2 == -1)))) {
      FUN_004278bc(uVar1,param_1,local_8);
      uVar2 = (uint)extraout_var << 0x10;
    }
  }
  return uVar2 & 0xffff0000;
}


