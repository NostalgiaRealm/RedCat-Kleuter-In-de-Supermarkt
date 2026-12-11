
/* ==== FUN_0042dc2c @ 0042dc2c ==== 
 * signature: undefined __stdcall FUN_0042dc2c(int param_1)
 * body: 0042dc2c-0042dd52
 */

void FUN_0042dc2c(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short local_8;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042cdf6(param_1);
  }
  else {
    local_8 = 0;
    do {
      sVar2 = *(short *)(param_1 + 0x3a) + *(short *)(param_1 + 0x38);
      *(short *)(param_1 + 0x38) = sVar2;
      if (*(short *)(param_1 + 0x3c) < sVar2) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar3 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar3;
      cVar1 = *(char *)(param_1 + 0x10);
      local_6 = *(short *)(param_1 + 0x28);
      sVar2 = *(short *)(param_1 + 0x2c);
      sVar5 = *(short *)(param_1 + 0x44);
      sVar4 = *(short *)(param_1 + 0x42);
      if (cVar1 == '\x01') {
        sVar4 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
        local_6 = local_6 + *(short *)(param_1 + 0x4e);
      }
      else if (cVar1 == '\x02') {
        local_6 = (short)*(undefined4 *)(param_1 + 0x30) - *(short *)(param_1 + 0x46);
        sVar4 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
      }
      else if (cVar1 == '\x03') {
        sVar2 = sVar2 + *(short *)(param_1 + 0x50);
        sVar5 = sVar3 - *(short *)(param_1 + 0x50);
      }
      else if (cVar1 == '\x04') {
        sVar2 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
        sVar5 = sVar3 - *(short *)(param_1 + 0x50);
      }
      if ((0 < sVar4) && (0 < sVar5)) {
        FUN_0042c948(param_1,(int)local_6,(int)sVar2,(int)sVar4,(int)sVar5,(int)local_6,(int)sVar2,
                     0xcc0020);
      }
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(param_1 + 0x40));
  }
  return;
}


