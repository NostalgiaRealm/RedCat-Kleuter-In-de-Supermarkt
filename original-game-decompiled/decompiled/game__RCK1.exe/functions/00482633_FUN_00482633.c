
/* ==== FUN_00482633 @ 00482633 ==== 
 * signature: undefined __stdcall FUN_00482633(undefined4 param_1, short param_2, short param_3, byte * param_4, short param_5, byte * param_6)
 * body: 00482633-0048269d
 */

void FUN_00482633(undefined4 param_1,short param_2,short param_3,byte *param_4,short param_5,
                 byte *param_6)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_004912ac(param_3);
  FUN_00505281(local_214,0x108,7);
  FUN_004b9ec0(local_214,param_5 + 1,param_4,0x104);
  FUN_00505281(local_10c,param_2,param_3);
  FUN_004f557e(param_1,local_10c,param_4,param_6);
  return;
}


