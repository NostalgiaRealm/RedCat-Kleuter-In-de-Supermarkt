
/* ==== FUN_00427cb0 @ 00427cb0 ==== 
 * signature: uint __stdcall FUN_00427cb0(uint param_1, int param_2)
 * body: 00427cb0-00427d04
 */

uint FUN_00427cb0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  
  uVar1 = FUN_00427939(param_1,param_2);
  if ((short)uVar1 == 0) {
    FUN_00426567(param_1);
    iVar2 = FUN_0042645d(param_1,param_2);
    if ((*(int *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xc) & 0x40) != 0)) {
      FUN_0050473d((undefined4 *)(iVar2 + 0x10));
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xbf;
    }
  }
  FUN_0042658d(param_1);
  return CONCAT22(extraout_var,(short)uVar1);
}


