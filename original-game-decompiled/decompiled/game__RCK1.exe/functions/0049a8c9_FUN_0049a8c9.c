
/* ==== FUN_0049a8c9 @ 0049a8c9 ==== 
 * signature: char __stdcall FUN_0049a8c9(short param_1, int param_2)
 * body: 0049a8c9-0049a9b1
 */

char FUN_0049a8c9(short param_1,int param_2)

{
  short sVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  int local_18;
  int local_14;
  int *local_10;
  uint *local_c;
  int local_8;
  
  cVar3 = '\0';
  local_10 = *(int **)(param_1 * 0x14 + 0x552e + DAT_0052f752);
  if (local_10 != (int *)0x0) {
    sVar1 = *(short *)(DAT_0052e5d8 + 0x9c0);
    *(short *)(DAT_0052e5d8 + 0x9c0) = param_1;
    local_14 = FUN_00492330(local_10);
    local_8 = 1;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (0 < local_14) {
      do {
        FUN_0045672b((int *)(param_2 + 0xc));
        local_c = FUN_00492364(local_10,local_8);
        if (local_c != (uint *)0x0) {
          *(undefined1 *)(DAT_0052e5d8 + 0x9dc) = 0;
          cVar2 = FUN_00491b79(local_c,*(undefined4 *)(param_2 + 8),*(uint *)(param_2 + 0x14),
                               *(undefined4 **)(param_2 + 0x18),(undefined4 *)(param_2 + 0xc),
                               &local_18);
          if ((cVar2 != '\0') || (bVar4 = cVar3 != '\0', cVar3 = '\0', bVar4)) {
            cVar3 = '\x01';
          }
          FUN_004923cf((int *)local_c);
          if (*(char *)(DAT_0052e5d8 + 0x9dc) != '\0') {
            return cVar3;
          }
          if (local_18 != 0) {
            return cVar3;
          }
        }
        local_8 = local_8 + 1;
        *(short *)(DAT_0052e5d8 + 0x9c0) = sVar1;
      } while (local_8 <= local_14);
    }
  }
  return cVar3;
}


