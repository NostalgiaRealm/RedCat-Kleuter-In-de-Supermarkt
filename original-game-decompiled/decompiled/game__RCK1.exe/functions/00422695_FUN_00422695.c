
/* ==== FUN_00422695 @ 00422695 ==== 
 * signature: int __stdcall FUN_00422695(undefined4 * param_1, int param_2, int param_3)
 * body: 00422695-004226c9
 */

int FUN_00422695(undefined4 *param_1,int param_2,int param_3)

{
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
      param_2 = -1;
    }
    else {
      param_2 = FUN_0045e2e1((undefined4 *)*param_1,param_2,param_3);
    }
  }
  return param_2;
}


