
/* ==== FUN_004fb2dc @ 004fb2dc ==== 
 * signature: char __stdcall FUN_004fb2dc(int param_1, char param_2)
 * body: 004fb2dc-004fb358
 */

char FUN_004fb2dc(int param_1,char param_2)

{
  uint *puVar1;
  short sVar2;
  char cVar3;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if (puVar1 == (uint *)0x0) {
    cVar3 = '\0';
  }
  else {
    sVar2 = FUN_004fb1f9(puVar1);
    cVar3 = '\x01' - (*(short *)(param_1 + 0x32) == sVar2);
    if ((param_2 != '\0') || (cVar3 != '\0')) {
      *(short *)(param_1 + 0x32) = sVar2;
      if (*(char *)(param_1 + 0x1b) == '\0') {
        *(short *)(param_1 + 0x2e) = sVar2;
      }
      sVar2 = (*(short *)(param_1 + 0x26) - *(short *)(param_1 + 0x2a)) + sVar2;
      if (*(char *)(param_1 + 0x1b) == '\0') {
        *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + sVar2;
      }
      *(short *)(*puVar1 + 4) = *(short *)(*puVar1 + 4) + sVar2;
      *(undefined2 *)(*puVar1 + 0xc) = *(undefined2 *)(*puVar1 + 4);
    }
    FUN_004fb29a(param_1);
  }
  return cVar3;
}


