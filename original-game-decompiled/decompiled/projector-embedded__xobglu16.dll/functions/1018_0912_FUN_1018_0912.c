
/* ==== FUN_1018_0912 @ 1018:0912 ==== 
 * signature: undefined __cdecl16far FUN_1018_0912(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
 * body: 1018:0912-1018:0942;1018:0944-1018:097e
 */

void __cdecl16far
FUN_1018_0912(undefined2 *param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5,
             uint param_6,int param_7)

{
  if ((param_5 == 0x65) || (param_5 == 0x45)) {
    FUN_1018_0504((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  else if (param_5 == 0x66) {
    FUN_1018_06ba((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6);
  }
  else {
    FUN_1018_083c((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_6,param_7);
  }
  return;
}


