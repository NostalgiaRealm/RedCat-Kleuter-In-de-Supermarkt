
/* ==== FUN_1000_03a0 @ 1000:03a0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_03a0(uint param_1, uint param_2)
 * body: 1000:03a0-1000:0410
 */

undefined2 __cdecl16far FUN_1000_03a0(uint param_1,uint param_2)

{
  undefined2 uVar1;
  
  if (((param_2 < 0x1028) || (((param_2 < 0x1029 && (param_1 < 0xc80)) || (0x1028 < param_2)))) ||
     ((0x1027 < param_2 && (0x8c78 < param_1)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


