
/* ==== FUN_004cda25 @ 004cda25 ==== 
 * signature: short __stdcall FUN_004cda25(short param_1, short param_2, ushort param_3)
 * body: 004cda25-004cda6c
 */

short FUN_004cda25(short param_1,short param_2,ushort param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = 1;
  if (8 < param_3) {
    sVar1 = FUN_004cd9c2(1,param_3);
  }
  sVar2 = FUN_004cd9c2(param_2 + -1,param_3);
  sVar3 = FUN_004cd9c2(param_1,param_3);
  return (sVar2 - sVar3) + sVar1;
}


