
/* ==== FUN_004dac00 @ 004dac00 ==== 
 * signature: short __stdcall FUN_004dac00(int param_1, short param_2, ushort param_3)
 * body: 004dac00-004dac83
 */

short FUN_004dac00(int param_1,short param_2,ushort param_3)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  short local_14 [4];
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_8 = 1;
  local_6 = 1;
  local_c = 1;
  local_a = 1;
  FUN_004d9d0e(local_14);
  if ((*(int *)(DAT_00537970 + 0x68) == 0) ||
     (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x28), pcVar1 == (code *)0x0)) {
    uVar3 = FUN_004dabad(param_3,(byte *)(param_2 + param_1));
    sVar2 = (short)uVar3 + *(short *)(DAT_0052bef4 + 0x158);
  }
  else {
    sVar2 = (*pcVar1)((int)(short)param_3,param_2 + param_1,&local_8,&local_c,local_14);
  }
  return sVar2;
}


