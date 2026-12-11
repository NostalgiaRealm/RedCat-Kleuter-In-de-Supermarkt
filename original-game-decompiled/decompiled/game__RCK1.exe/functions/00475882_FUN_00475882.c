
/* ==== FUN_00475882 @ 00475882 ==== 
 * signature: uint __stdcall FUN_00475882(byte * param_1, byte * param_2)
 * body: 00475882-004758ac
 */

uint FUN_00475882(byte *param_1,byte *param_2)

{
  uint uVar1;
  
  if (((*(int *)param_1 != 2) && (*(int *)param_2 != 2)) &&
     (param_1 = (byte *)FUN_00475842(param_1), (char)param_1 != '\0')) {
    uVar1 = FUN_00475842(param_2);
    return uVar1;
  }
  return (uint)param_1 & 0xffffff00;
}


