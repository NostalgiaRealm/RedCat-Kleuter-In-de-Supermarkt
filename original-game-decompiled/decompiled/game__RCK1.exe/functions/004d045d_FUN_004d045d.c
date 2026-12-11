
/* ==== FUN_004d045d @ 004d045d ==== 
 * signature: short __stdcall FUN_004d045d(short param_1, short param_2, ushort param_3, short param_4)
 * body: 004d045d-004d04c4
 */

short FUN_004d045d(short param_1,short param_2,ushort param_3,short param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = param_4 + 1;
  if (param_3 < uVar1) {
    uVar3 = param_3;
    do {
      uVar2 = uVar3 & 3;
      uVar3 = uVar3 + 1;
      *DAT_00536888 = (&DAT_00536890)[(uint)uVar2 * 2] + (int)param_1;
      DAT_00536888[1] = (&DAT_00536894)[(uint)uVar2 * 2] + (int)param_2;
      DAT_00536888 = DAT_00536888 + 2;
    } while (uVar3 < uVar1);
  }
  return uVar1 - param_3;
}


