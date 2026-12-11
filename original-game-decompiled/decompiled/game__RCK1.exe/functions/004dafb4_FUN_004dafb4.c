
/* ==== FUN_004dafb4 @ 004dafb4 ==== 
 * signature: undefined __stdcall FUN_004dafb4(undefined4 * param_1, int * param_2, byte param_3)
 * body: 004dafb4-004db03e
 */

void FUN_004dafb4(undefined4 *param_1,int *param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  if (*(short *)(DAT_00537970 + 6) < 0) {
    if (param_3 < 2) {
      uVar2 = *(undefined4 *)(DAT_00537970 + 0x3a);
    }
    else if (param_3 == 2) {
      uVar2 = *(undefined4 *)(DAT_00537970 + 0x20);
    }
    else if (param_3 == 4) {
      uVar2 = *(undefined4 *)(DAT_00537970 + 0x3e);
    }
  }
  else if (param_3 < 2) {
    iVar1 = DAT_00537970 + 0x3a;
  }
  else if (param_3 == 2) {
    iVar1 = DAT_00537970 + 0x20;
  }
  else if (param_3 == 4) {
    iVar1 = DAT_00537970 + 0x28;
  }
  *param_1 = uVar2;
  *param_2 = iVar1;
  return;
}


