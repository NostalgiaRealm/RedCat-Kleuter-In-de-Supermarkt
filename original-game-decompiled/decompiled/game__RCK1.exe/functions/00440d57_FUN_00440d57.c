
/* ==== FUN_00440d57 @ 00440d57 ==== 
 * signature: undefined __stdcall FUN_00440d57(void)
 * body: 00440d57-00440e18
 */

void FUN_00440d57(void)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  undefined2 local_6;
  
  FUN_004bc1b9(4,0,(byte *)0x0);
  if (DAT_0052c1b0 == 0) {
    piVar1 = *(int **)(DAT_00537970 + 0x5c);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      pcVar3 = FUN_00440cc9;
      if (*(int *)(DAT_00537970 + 0x68) != 0) {
        pcVar3 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x30);
      }
      uVar2 = FUN_004a8dd7((int)piVar1);
      if ((uVar2 & 1) != 0) {
        local_6 = 0;
        (*pcVar3)(&local_6,1);
      }
      local_6 = 0xff;
      FUN_00410816((undefined1 *)&local_6);
      (*pcVar3)(&local_6,2);
      FUN_004108c1((undefined1 *)**(undefined4 **)(DAT_00537970 + 0x5c),10);
    }
    FUN_0042adb6(DAT_005383c4);
    FUN_0042adb6(DAT_005383c0);
    FUN_0042adb6(DAT_005383c8);
    FUN_00440a0e();
  }
  else {
    DAT_0052c1b0 = 0;
  }
  *(undefined4 *)(DAT_00537970 + 0x5c) = 0;
  FUN_004e023b();
  return;
}


