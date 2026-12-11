
/* ==== FUN_004a4c92 @ 004a4c92 ==== 
 * signature: undefined __stdcall FUN_004a4c92(int param_1, int param_2)
 * body: 004a4c92-004a4ceb
 */

void FUN_004a4c92(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x5f30) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x5f30) = 1;
    uVar1 = DAT_00532b3e;
    *(undefined4 *)(param_1 + 0x510e) = DAT_00532b3a;
    *(undefined4 *)(param_1 + 0x5112) = uVar1;
    uVar1 = DAT_00532b3e;
    *(undefined4 *)(param_1 + 0x5116) = DAT_00532b3a;
    *(undefined4 *)(param_1 + 0x511a) = uVar1;
    FUN_004dedc3((short *)(param_1 + 0x5116),param_2._2_2_,(short)param_2);
  }
  return;
}


