
/* ==== FUN_00482c13 @ 00482c13 ==== 
 * signature: uint __stdcall FUN_00482c13(short param_1, uint param_2)
 * body: 00482c13-00482c69
 */

uint FUN_00482c13(short param_1,uint param_2)

{
  int iVar1;
  undefined4 in_EAX;
  uint uVar2;
  int iVar3;
  
  if (param_1 < 4) {
    uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),(undefined2)param_2);
  }
  else {
    iVar1 = *DAT_00535d6e;
    iVar3 = DAT_00535d72 * 0x2a + *(int *)(iVar1 + 0x4a) + iVar1;
    if (param_1 == 4) {
      iVar3 = *(int *)(iVar3 + 0xe);
    }
    else {
      if (param_1 != 5) {
        return CONCAT22(param_1 >> 0xf,0xffff);
      }
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    uVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),
                     *(undefined2 *)(((param_2 & 0xfffffffb) >> 2) + iVar3 + iVar1));
  }
  return uVar2;
}


