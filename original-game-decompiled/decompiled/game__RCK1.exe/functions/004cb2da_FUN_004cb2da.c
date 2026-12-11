
/* ==== FUN_004cb2da @ 004cb2da ==== 
 * signature: undefined __stdcall FUN_004cb2da(ushort param_1, char param_2)
 * body: 004cb2da-004cb378
 */

void FUN_004cb2da(ushort param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  ushort uVar5;
  char *pcVar6;
  
  pcVar4 = &DAT_00536730;
  uVar5 = param_1 >> 1;
  if (0x100 < param_1) {
    param_1 = 0x100;
  }
  if (((DAT_0053683c[2] == -1) && (*DAT_0053683c == -1)) && (DAT_0053683c[1] == -1)) {
    bVar1 = false;
    if (((DAT_0053683c[(uint)param_1 * 4 + -2] == '\0') &&
        (DAT_0053683c[(uint)param_1 * 4 + -4] == '\0')) &&
       (DAT_0053683c[(uint)param_1 * 4 + -3] == '\0')) goto LAB_004cb32a;
  }
  bVar1 = true;
LAB_004cb32a:
  pcVar6 = (char *)((int)&DAT_0053672c + param_1 + 3);
  if (bVar1) {
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        *pcVar4 = (param_2 - (char)uVar3) + -1;
        pcVar4 = pcVar4 + 1;
        *pcVar6 = (char)uVar3;
        pcVar6 = pcVar6 + -1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
    }
  }
  else {
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        cVar2 = (char)uVar3;
        *pcVar4 = cVar2;
        pcVar4 = pcVar4 + 1;
        uVar3 = uVar3 + 1;
        *pcVar6 = (param_2 - cVar2) + -1;
        pcVar6 = pcVar6 + -1;
      } while (uVar3 < uVar5);
    }
  }
  return;
}


