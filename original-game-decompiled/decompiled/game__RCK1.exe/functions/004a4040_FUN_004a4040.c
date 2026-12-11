
/* ==== FUN_004a4040 @ 004a4040 ==== 
 * signature: char __stdcall FUN_004a4040(int * param_1)
 * body: 004a4040-004a40cf
 */

char FUN_004a4040(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  cVar1 = '\x01';
  iVar3 = *param_1;
  if (*(short *)(iVar3 + 6) == 0xff) {
    puVar4 = &DAT_00526398;
    iVar2 = iVar3 + 0x802;
    do {
      if (cVar1 == '\0') break;
      if (((*(char *)(iVar2 + 1) != (char)((ushort)*puVar4 >> 8)) ||
          (*(char *)(iVar2 + 3) != (char)((ushort)puVar4[1] >> 8))) ||
         (*(char *)(iVar2 + 5) != (char)((ushort)puVar4[2] >> 8))) {
        cVar1 = '\0';
      }
      puVar4 = puVar4 + 3;
      iVar2 = iVar2 + -8;
    } while (puVar4 < &UNK_005263c3);
    iVar2 = 0xf8;
    puVar4 = &DAT_005263e0;
    iVar3 = iVar3 + 0x42;
    do {
      if (cVar1 == '\0') {
        return '\0';
      }
      if (((*(char *)(iVar3 + 1) != (char)((ushort)*puVar4 >> 8)) ||
          (*(char *)(iVar3 + 3) != (char)((ushort)puVar4[1] >> 8))) ||
         (*(char *)(iVar3 + 5) != (char)((ushort)puVar4[2] >> 8))) {
        cVar1 = '\0';
      }
      puVar4 = puVar4 + 3;
      iVar3 = iVar3 + -8;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}


