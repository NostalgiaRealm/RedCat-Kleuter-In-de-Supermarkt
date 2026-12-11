
/* ==== FUN_0050d220 @ 0050d220 ==== 
 * signature: undefined __fastcall FUN_0050d220(int param_1, int param_2, uint param_3)
 * body: 0050d220-0050d26a
 */

void __fastcall FUN_0050d220(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  if (param_2 == *(int *)(param_2 + 8)) {
    *(undefined4 *)(param_1 + (param_3 & 0xffff) * 4) = 0;
  }
  else {
    *(int *)(*(int *)(param_2 + 0xc) + 8) = *(int *)(param_2 + 8);
    *(undefined4 *)(*(int *)(param_2 + 8) + 0xc) = *(undefined4 *)(param_2 + 0xc);
    piVar1 = (int *)(param_1 + (param_3 & 0xffff) * 4);
    if (*piVar1 == param_2) {
      *piVar1 = *(int *)(param_2 + 8);
    }
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = param_2;
  return;
}


