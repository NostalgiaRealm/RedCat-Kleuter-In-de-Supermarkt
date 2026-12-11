
/* ==== FUN_0043d170 @ 0043d170 ==== 
 * signature: undefined4 __stdcall FUN_0043d170(ushort * param_1, undefined4 param_2)
 * body: 0043d170-0043d1f4
 */

undefined4 FUN_0043d170(ushort *param_1,undefined4 param_2)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 local_8;
  
  local_8 = 0;
  (*DAT_00533a64)(*DAT_00533aa0,1);
  sVar1 = (*DAT_00533ab4)(*DAT_00533aa0,CONCAT22(extraout_var,*param_1));
  if (((sVar1 == 0) && (sVar1 = (*DAT_00533a98)(*DAT_00533aa0,param_2,&local_8), sVar1 == 0)) &&
     (sVar1 = (*DAT_00533aa8)(*DAT_00533aa0,local_8,*param_1,0), sVar1 == 0)) {
    param_1[1] = 1;
    return local_8;
  }
  FUN_0043cf53(param_1);
  return local_8;
}


