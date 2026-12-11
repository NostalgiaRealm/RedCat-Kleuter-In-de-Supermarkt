
/* ==== FUN_00505318 @ 00505318 ==== 
 * signature: bool __stdcall FUN_00505318(byte * param_1, byte * param_2, int param_3, int param_4)
 * body: 00505318-0050533a
 */

bool FUN_00505318(byte *param_1,byte *param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0046be08(param_1,param_3,param_2,param_4);
  return CONCAT31(extraout_var,bVar1) == 0;
}


