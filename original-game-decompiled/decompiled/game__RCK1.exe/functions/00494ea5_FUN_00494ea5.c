
/* ==== FUN_00494ea5 @ 00494ea5 ==== 
 * signature: undefined __stdcall FUN_00494ea5(int param_1)
 * body: 00494ea5-00494f67
 */

void FUN_00494ea5(int param_1)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    puVar2 = *(uint **)(param_1 + 0xc);
    FUN_00494e1e(param_1);
    local_8 = FUN_004e87b6((int *)puVar2);
    if (0 < local_8) {
      do {
        iVar3 = FUN_004e87cf((int *)puVar2,local_8);
        FUN_004e8df2((int *)puVar2,iVar3,&local_10,&local_c,&local_14);
        if ((int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a) < local_10) {
          FUN_004e8e3a((int *)puVar2,iVar3,local_10 + 1,(short)local_14);
        }
        if ((int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a) <= local_c) {
          FUN_004e8f0e(puVar2,iVar3,local_c + 1);
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    psVar1 = (short *)(param_1 + 0x5f1c);
    FUN_00438244(*(short *)(param_1 + 0x5f1a) + *psVar1,0,1);
    *psVar1 = *psVar1 + 1;
    FUN_0043a185(param_1);
  }
  return;
}


