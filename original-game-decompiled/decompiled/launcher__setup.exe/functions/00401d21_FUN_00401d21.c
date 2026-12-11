
/* ==== FUN_00401d21 @ 00401d21 ==== 
 * signature: undefined __cdecl FUN_00401d21(uint param_1, uint * param_2, uint * param_3)
 * body: 00401d21-00401d6c
 */

void __cdecl FUN_00401d21(uint param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *param_3;
  while (uVar1 < param_1) {
    if (DAT_0040542c < DAT_00405430) {
      uVar1 = (uint)*(byte *)(DAT_00405448 + DAT_0040542c);
      DAT_0040542c = DAT_0040542c + 1;
    }
    else {
      uVar1 = FUN_00401e22();
    }
    *param_2 = *param_2 | (uVar1 & 0xff) << ((byte)*param_3 & 0x1f);
    *param_3 = *param_3 + 8;
    uVar1 = *param_3;
  }
  return;
}


