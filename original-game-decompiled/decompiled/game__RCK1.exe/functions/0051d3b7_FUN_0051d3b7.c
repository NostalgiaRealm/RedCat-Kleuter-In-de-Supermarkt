
/* ==== FUN_0051d3b7 @ 0051d3b7 ==== 
 * signature: uint __stdcall FUN_0051d3b7(int * param_1, ushort param_2)
 * body: 0051d3b7-0051d3f2
 */

uint FUN_0051d3b7(int *param_1,ushort param_2)

{
  uint uVar1;
  
  FUN_0051d2d1((int)param_1);
  *(undefined4 *)
   ((short)(param_2 & *(short *)((int)param_1 + 0x97a) - 1U) * 0xb2 + 0x97c + (int)param_1) = 1;
  uVar1 = FUN_0051d3f3(param_1);
  return uVar1 & 0xffff0000;
}


