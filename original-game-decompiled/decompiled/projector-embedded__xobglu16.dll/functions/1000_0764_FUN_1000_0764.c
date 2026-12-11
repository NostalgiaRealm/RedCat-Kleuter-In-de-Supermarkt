
/* ==== FUN_1000_0764 @ 1000:0764 ==== 
 * signature: undefined __cdecl16far FUN_1000_0764(undefined2 * param_1)
 * body: 1000:0764-1000:07ba
 */

void __cdecl16far FUN_1000_0764(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = param_1[1];
  GLOBALUNFIX();
  FREESELECTOR(0x1030,param_1[1],uVar1);
  FUN_1018_00fe(param_1,0,8);
  DAT_1028_0010 = param_1;
  return;
}


