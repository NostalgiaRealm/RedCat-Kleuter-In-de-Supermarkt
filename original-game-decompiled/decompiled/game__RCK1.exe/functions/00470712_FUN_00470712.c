
/* ==== FUN_00470712 @ 00470712 ==== 
 * signature: undefined __stdcall FUN_00470712(ushort param_1, undefined4 param_2)
 * body: 00470712-00470738
 */

void FUN_00470712(ushort param_1,undefined4 param_2)

{
  ushort *puVar1;
  
  puVar1 = FUN_004731d9(DAT_00535a68,param_1,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    puVar1[0] = 4;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 2) = param_2;
  }
  return;
}


