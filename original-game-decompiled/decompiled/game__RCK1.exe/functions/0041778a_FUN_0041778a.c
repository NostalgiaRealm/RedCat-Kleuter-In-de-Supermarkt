
/* ==== FUN_0041778a @ 0041778a ==== 
 * signature: undefined __stdcall FUN_0041778a(short param_1)
 * body: 0041778a-004177b9
 */

void FUN_0041778a(short param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0x13 +
                   *DAT_0052b1c0);
  *pbVar1 = *pbVar1 | DAT_00532c60;
  return;
}


