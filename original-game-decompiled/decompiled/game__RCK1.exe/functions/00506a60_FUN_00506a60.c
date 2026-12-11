
/* ==== FUN_00506a60 @ 00506a60 ==== 
 * signature: undefined4 __stdcall FUN_00506a60(int param_1, uint * param_2, uint * param_3, byte * param_4)
 * body: 00506a60-00506ac3
 */

undefined4 FUN_00506a60(int param_1,uint *param_2,uint *param_3,byte *param_4)

{
  byte *pbVar1;
  uint *puVar2;
  
  pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),param_4);
  if (pbVar1 == (byte *)0x0) {
    return 0x80040002;
  }
  puVar2 = FUN_005062a0(param_1,(uint)pbVar1,(int *)0x0);
  if (puVar2 == (uint *)0x0) {
    return 0x8004002a;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)((int)puVar2 + 10);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)(ushort)puVar2[2];
  }
  return 0;
}


