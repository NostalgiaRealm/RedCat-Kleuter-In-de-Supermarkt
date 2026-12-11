
/* ==== FUN_0042fe53 @ 0042fe53 ==== 
 * signature: undefined __stdcall FUN_0042fe53(int param_1, short param_2, short param_3)
 * body: 0042fe53-0042fe98
 */

void FUN_0042fe53(int param_1,short param_2,short param_3)

{
  uint *puVar1;
  short sVar2;
  
  puVar1 = (uint *)FUN_0042f476(param_1);
  if (param_2 <= param_3) {
    sVar2 = (param_3 - param_2) + 1;
    do {
      FUN_0042fdf8(puVar1);
      puVar1 = (uint *)((int)puVar1 + (short)(*(byte *)((int)puVar1 + 0xd) + 1 & 0xfffe) + 0xe);
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  return;
}


