
/* ==== FUN_004950ca @ 004950ca ==== 
 * signature: undefined __stdcall FUN_004950ca(int param_1)
 * body: 004950ca-004951d1
 */

void FUN_004950ca(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    if (*(int *)(param_1 + 0xfac) != 0) {
      *(undefined4 *)(param_1 + 0xfa8) = DAT_00532d7e;
      FUN_0043a802(param_1,0);
    }
    if (*(int *)(param_1 + 0xfc0) != 0) {
      *(undefined2 *)(param_1 + 0xfc4) = 0;
      *(undefined1 *)(param_1 + 0xfc6) = 0;
      FUN_0043a802(param_1,1);
    }
    if (*(int *)(param_1 + 0xfdc) != 0) {
      *(undefined4 *)(param_1 + 0xfd8) = DAT_00532d7e;
      FUN_0043a802(param_1,2);
    }
    if (*(int *)(param_1 + 0x100c) != 0) {
      *(undefined4 *)(param_1 + 0x1008) = DAT_00532d7e;
      FUN_0043a802(param_1,4);
    }
    if (*(int *)(param_1 + 0xff4) != 0) {
      *(undefined4 *)(param_1 + 0xff0) = DAT_00532d7e;
      FUN_0043a802(param_1,3);
    }
    if (*(int *)(param_1 + 0x1030) != 0) {
      *(undefined4 *)(param_1 + 0x1020) = DAT_00532d7e;
      FUN_0043a802(param_1,5);
    }
    uVar2 = 6;
    do {
      iVar1 = (short)uVar2 * 0x18 + param_1;
      if (*(int *)(iVar1 + 0xfb0) != 0) {
        *(undefined4 *)(iVar1 + 0xfac) = DAT_00532d7e;
        FUN_0043a802(param_1,uVar2);
      }
      uVar2 = uVar2 + 1;
    } while ((short)uVar2 < 0x7e);
  }
  _memset((void *)(param_1 + 0xfa8),0,0xbd0);
  return;
}


