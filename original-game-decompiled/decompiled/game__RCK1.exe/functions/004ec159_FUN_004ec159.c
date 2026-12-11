
/* ==== FUN_004ec159 @ 004ec159 ==== 
 * signature: ushort __stdcall FUN_004ec159(ushort param_1)
 * body: 004ec159-004ec173
 */

ushort FUN_004ec159(ushort param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0043efb3(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    param_1 = 0xffff;
  }
  return param_1;
}


