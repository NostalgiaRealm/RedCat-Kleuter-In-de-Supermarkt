
/* ==== FUN_00509070 @ 00509070 ==== 
 * signature: uint __cdecl FUN_00509070(undefined4 param_1, int * param_2)
 * body: 00509070-0050908f
 */

uint __cdecl FUN_00509070(undefined4 param_1,int *param_2)

{
  iRam00000ff4 = (**(code **)(*param_2 + 0xc))(param_2);
  return -(uint)(iRam00000ff4 == 0) & 0x80040002;
}


