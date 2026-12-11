
/* ==== FUN_00502f50 @ 00502f50 ==== 
 * signature: ushort __stdcall FUN_00502f50(int * param_1, char param_2)
 * body: 00502f50-00502f70
 */

ushort FUN_00502f50(int *param_1,char param_2)

{
  uint *puVar1;
  
  puVar1 = FUN_0044dd02(param_1,param_2);
  return (puVar1 == (uint *)0x0) - 1 & 0xffce;
}


