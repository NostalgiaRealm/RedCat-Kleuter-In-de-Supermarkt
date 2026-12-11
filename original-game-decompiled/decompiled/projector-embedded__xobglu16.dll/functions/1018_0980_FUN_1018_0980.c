
/* ==== FUN_1018_0980 @ 1018:0980 ==== 
 * signature: undefined __stdcall16near FUN_1018_0980(int param_1, char * param_2, undefined2 param_3)
 * body: 1018:0980-1018:09b2
 */

void FUN_1018_0980(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_1018_1002((char *)CONCAT22(param_3,param_2));
    FUN_1018_1058((undefined2 *)CONCAT22(param_3,param_2 + param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),uVar1 + 1);
  }
  return;
}


