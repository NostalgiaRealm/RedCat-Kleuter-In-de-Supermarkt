
/* ==== FUN_0049a785 @ 0049a785 ==== 
 * signature: char __stdcall FUN_0049a785(short param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0049a785-0049a81f
 */

char FUN_0049a785(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  cVar4 = '\0';
  piVar2 = *(int **)(param_1 * 0x14 + 0x552e + DAT_0052f752);
  if (piVar2 != (int *)0x0) {
    sVar1 = *(short *)(DAT_0052e5d8 + 0x9c0);
    *(short *)(DAT_0052e5d8 + 0x9c0) = param_1;
    iVar5 = FUN_00492330(piVar2);
    local_8 = 1;
    cVar3 = '\0';
    if (0 < iVar5) {
      do {
        cVar4 = cVar3;
        puVar6 = FUN_00492364(piVar2,local_8);
        if (puVar6 != (uint *)0x0) {
          cVar4 = FUN_0049229f(puVar6,param_2,param_3,param_4);
          FUN_004923cf((int *)puVar6);
          if (cVar4 != '\0') {
            return cVar4;
          }
        }
        local_8 = local_8 + 1;
        *(short *)(DAT_0052e5d8 + 0x9c0) = sVar1;
        cVar3 = cVar4;
      } while (local_8 <= iVar5);
    }
  }
  return cVar4;
}


