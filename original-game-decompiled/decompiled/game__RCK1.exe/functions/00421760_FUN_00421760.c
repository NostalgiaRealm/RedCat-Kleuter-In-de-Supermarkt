
/* ==== FUN_00421760 @ 00421760 ==== 
 * signature: char __stdcall FUN_00421760(int param_1)
 * body: 00421760-004217d9
 */

char FUN_00421760(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  short sVar4;
  
  puVar2 = DAT_0052e5d8;
  cVar3 = '\0';
  sVar4 = 0;
  sVar1 = *(short *)(*DAT_00532d7a + 8);
  if (0 < sVar1) {
    do {
      if (cVar3 != '\0') {
        DAT_0052e5d8 = puVar2;
        return cVar3;
      }
      DAT_0052e5d8 = *(undefined4 **)(sVar4 * 6 + 0x1c + *DAT_00532d7a);
      if ((DAT_0052e5d8 != (undefined4 *)0x0) && (DAT_0052e5d8 != puVar2)) {
        FUN_0045d699(DAT_0052e5d8);
        cVar3 = FUN_00421722(param_1);
        FUN_0045d6c9(DAT_0052e5d8);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar1);
  }
  DAT_0052e5d8 = puVar2;
  return cVar3;
}


