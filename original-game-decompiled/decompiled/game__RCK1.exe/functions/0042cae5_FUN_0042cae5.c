
/* ==== FUN_0042cae5 @ 0042cae5 ==== 
 * signature: undefined __stdcall FUN_0042cae5(uint * param_1)
 * body: 0042cae5-0042cb36
 */

void FUN_0042cae5(uint *param_1)

{
  uint uVar1;
  ushort uVar2;
  
  do {
    uVar1 = *param_1;
    if ((uVar1 & 1) == 0) {
      *param_1 = uVar1 >> 1;
    }
    else {
      *param_1 = param_1[1] ^ uVar1 >> 1;
    }
    uVar2 = (ushort)*param_1 & (ushort)param_1[2];
    *(ushort *)((int)param_1 + 10) = uVar2;
  } while (((ushort)param_1[3] <= uVar2) ||
          (uVar2 = (ushort)(*param_1 >> (*(byte *)((int)param_1 + 0xe) & 0x1f)) & (ushort)param_1[4]
          , *(ushort *)((int)param_1 + 0x12) = uVar2, (ushort)param_1[5] <= uVar2));
  return;
}


