
/* ==== FUN_0046ec9f @ 0046ec9f ==== 
 * signature: undefined __stdcall FUN_0046ec9f(ushort param_1, short param_2)
 * body: 0046ec9f-0046ecd4
 */

void FUN_0046ec9f(ushort param_1,short param_2)

{
  ushort *puVar1;
  
  puVar1 = FUN_004731d9(DAT_00535c7c,param_1,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    if (*(int *)puVar1 == 4) {
      FUN_00471cad(0x1f);
    }
    else {
      puVar1[0] = 4;
      puVar1[1] = 0;
      *(int *)(puVar1 + 2) = (int)param_2;
    }
  }
  return;
}


