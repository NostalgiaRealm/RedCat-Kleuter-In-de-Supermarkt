
/* ==== FUN_0043f006 @ 0043f006 ==== 
 * signature: bool __stdcall FUN_0043f006(undefined2 param_1)
 * body: 0043f006-0043f03c
 */

bool FUN_0043f006(undefined2 param_1)

{
  short sVar1;
  
  sVar1 = (*DAT_00533a88)(*DAT_00533aa0,CONCAT22(param_1,param_1));
  *(undefined2 *)((int)DAT_00533aa0 + 0xb5a) = param_1;
  return sVar1 == 0;
}


