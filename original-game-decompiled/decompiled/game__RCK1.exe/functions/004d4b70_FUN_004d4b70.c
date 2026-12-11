
/* ==== FUN_004d4b70 @ 004d4b70 ==== 
 * signature: undefined __stdcall FUN_004d4b70(undefined4 param_1, undefined2 * param_2, undefined2 param_3, short param_4, ushort param_5, short param_6, ushort param_7, ushort param_8, int param_9)
 * body: 004d4b70-004d4c09
 */

void FUN_004d4b70(undefined4 param_1,undefined2 *param_2,undefined2 param_3,short param_4,
                 ushort param_5,short param_6,ushort param_7,ushort param_8,int param_9)

{
  uint *puVar1;
  
  DAT_005368d4 = param_1;
  DAT_005368f0 = param_5 << 4;
  DAT_005368d8 = param_6;
  DAT_005368ec = param_2;
  DAT_005368e0 = param_3;
  DAT_005368d0 = param_4;
  puVar1 = FUN_004a8bb7(8000);
  if (puVar1 != (uint *)0x0) {
    DAT_005368e8 = *puVar1;
    DAT_005368dc = 0;
    DAT_005368e4 = 0;
    if (param_9 != 0) {
      FUN_004d45f3(param_2,param_4,param_5,param_6);
    }
    FUN_004d4740(param_7,param_8);
    if (puVar1 != (uint *)0x0) {
      FUN_004a8dbe(puVar1);
    }
  }
  return;
}


