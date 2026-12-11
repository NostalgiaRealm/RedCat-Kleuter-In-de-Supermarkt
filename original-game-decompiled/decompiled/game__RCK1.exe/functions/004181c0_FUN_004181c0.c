
/* ==== FUN_004181c0 @ 004181c0 ==== 
 * signature: undefined __stdcall FUN_004181c0(int * param_1, uint param_2, int * param_3, int param_4)
 * body: 004181c0-00418232
 */

void FUN_004181c0(int *param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *param_1;
  puVar2 = FUN_0041807c(param_1,param_2,param_3,param_4);
  *(uint **)(iVar1 + 0x14) = puVar2;
  if ((DAT_0052f748 != 0x1f6) && (DAT_0052f748 != -0x6c)) {
    if (puVar2 == (uint *)0x0) {
      if (DAT_0052f748 == 0) {
        DAT_0052f748 = 0x10;
      }
      if ((DAT_0052f748 != 0x10) && (DAT_0052f748 != -0x6c)) {
        *(undefined1 *)(iVar1 + 0xe) = 0;
      }
    }
    else if (param_4 != 2) {
      FUN_004a8d06((int)puVar2);
    }
  }
  return;
}


