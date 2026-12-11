
/* ==== FUN_004f54b3 @ 004f54b3 ==== 
 * signature: undefined __stdcall FUN_004f54b3(int param_1, undefined4 param_2)
 * body: 004f54b3-004f5540
 */

void FUN_004f54b3(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  short local_10;
  short local_e;
  uint local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = 6;
  do {
    iVar1 = *(int *)((short)local_6 * 0x18 + 0xfb0 + param_1);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        piVar2 = *(int **)(param_1 + 8);
      }
      else {
        piVar2 = *(int **)(param_1 + 0xc);
      }
      local_c = FUN_004e9093(piVar2,iVar1);
      if (0 < (int)local_c) {
        iVar3 = 0;
        do {
          FUN_004e9167(*(int **)(param_1 + 8),iVar1,iVar3,(undefined4 *)&local_10);
          if ((local_10 == (short)param_2) && (local_e == param_2._2_2_)) {
            FUN_0043974e(param_1,local_6,'\0');
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_c);
      }
    }
    local_6 = local_6 + 1;
    if (0x7d < (short)local_6) {
      return;
    }
  } while( true );
}


