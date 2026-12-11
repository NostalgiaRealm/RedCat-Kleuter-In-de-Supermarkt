
/* ==== FUN_1018_0da6 @ 1018:0da6 ==== 
 * signature: undefined __cdecl16far FUN_1018_0da6(uint * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1018:0da6-1018:0dd6;1018:0dd8-1018:0e18
 */

void __cdecl16far
FUN_1018_0da6(uint *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1018_09d8((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if ((param_5 == 0x66) || (param_5 == 0x46)) {
    FUN_1018_0baa((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1018_0d26((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}


