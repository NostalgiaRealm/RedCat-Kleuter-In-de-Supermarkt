
/* ==== FUN_004fbf13 @ 004fbf13 ==== 
 * signature: short __stdcall FUN_004fbf13(int param_1, short * param_2, short param_3)
 * body: 004fbf13-004fbfb3
 */

short FUN_004fbf13(int param_1,short *param_2,short param_3)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  short *psVar5;
  short local_6;
  
  local_6 = 0;
  if (*(char *)(param_1 + 0xe) == '\x03') {
    piVar2 = *(int **)(param_1 + 0x10);
    piVar3 = (int *)FUN_004f3cfd(piVar2);
    psVar5 = (short *)**(undefined4 **)(*piVar3 + 8);
    sVar4 = 0;
    if (param_3 < 0) {
      param_3 = 0;
    }
    for (; (sVar1 = *psVar5, param_3 < sVar4 || ((int)sVar1 + (int)sVar4 <= (int)param_3));
        sVar4 = sVar4 + sVar1) {
      local_6 = local_6 + 1;
      psVar5 = psVar5 + 2;
      if (*(short *)(*piVar2 + 0x5e) <= local_6) break;
    }
    *param_2 = sVar4;
  }
  else if (*(char *)(param_1 + 0xe) == '\f') {
    local_6 = param_3 / 0xc;
    *param_2 = param_3;
  }
  return local_6;
}


