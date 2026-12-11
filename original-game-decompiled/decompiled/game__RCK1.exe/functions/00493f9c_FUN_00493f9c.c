
/* ==== FUN_00493f9c @ 00493f9c ==== 
 * signature: char __stdcall FUN_00493f9c(short * param_1, byte param_2)
 * body: 00493f9c-00494007
 */

char FUN_00493f9c(short *param_1,byte param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  
  sVar1 = *param_1;
  if ((((sVar1 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar1)) || (param_1[1] < 1)) ||
     (*(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe + *DAT_0052b1c0)
      < param_1[1])) {
    cVar3 = '\0';
  }
  else {
    iVar2 = FUN_00417827(*(undefined4 *)param_1);
    cVar3 = '\x01' - ((*(uint *)(iVar2 + 0x20) & 1 << (param_2 & 0x1f)) == 0);
  }
  return cVar3;
}


