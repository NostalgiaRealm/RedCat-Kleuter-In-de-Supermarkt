
/* ==== FUN_00438f05 @ 00438f05 ==== 
 * signature: undefined __stdcall FUN_00438f05(int param_1)
 * body: 00438f05-00438f68
 */

void FUN_00438f05(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00435a1b();
  if (*(char *)(param_1 + 0x43) != '\0') {
    local_8 = *(undefined4 *)(param_1 + 0x18);
    local_c = *(undefined4 *)(param_1 + 0x14);
    FUN_004de4dd((short *)&local_c,-1,-1);
    if (*(short *)(param_1 + 0x38) == 1) {
      FUN_004d81b8((short *)&local_c);
    }
    else if (*(short *)(param_1 + 0x38) == 0xb) {
      FUN_004d9761((short *)&local_c,8,8);
    }
    FUN_004df3d8();
  }
  return;
}


