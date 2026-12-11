
/* ==== FUN_00401afc @ 00401afc ==== 
 * signature: char __stdcall FUN_00401afc(undefined4 param_1, char param_2)
 * body: 00401afc-00401b7b
 */

char FUN_00401afc(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  if (((((short)param_1 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < (short)param_1)) ||
      (param_1 < 0x10000)) ||
     (cVar3 = '\x01',
     *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
               *DAT_0052b1c0) < param_1._2_2_)) {
    cVar3 = '\0';
  }
  if (cVar3 != '\0') {
    iVar1 = FUN_00417827(param_1);
    iVar2 = FUN_004179ab(param_1,1);
    if ((iVar2 == 0) || ((param_2 != '\0' && (*(short *)(iVar1 + 0x1c) < 0)))) {
      cVar3 = '\0';
    }
  }
  return cVar3;
}


