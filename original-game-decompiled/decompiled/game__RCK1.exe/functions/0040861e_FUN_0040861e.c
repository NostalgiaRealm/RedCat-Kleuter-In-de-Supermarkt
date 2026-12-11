
/* ==== FUN_0040861e @ 0040861e ==== 
 * signature: undefined4 __stdcall FUN_0040861e(int param_1, short param_2)
 * body: 0040861e-0040868c
 */

uint FUN_0040861e(int param_1,short param_2)

{
  short *psVar1;
  char *pcVar2;
  short sVar3;
  bool bVar4;
  undefined3 extraout_var;
  
  pcVar2 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
  if ((((*pcVar2 == '\x10') && (sVar3 = *(short *)(pcVar2 + 4), 0 < sVar3)) &&
      (param_1 = *(uint *)*DAT_0052e5d8, sVar3 <= *(short *)(param_1 + 8))) &&
     ((0 < *(short *)(pcVar2 + 6) &&
      (psVar1 = (short *)(sVar3 * 0x18 + 8 + param_1), param_1 = *DAT_0052b1c0,
      *(short *)(pcVar2 + 6) <= *(short *)(*psVar1 * 0x168 + 0xe + param_1))))) {
    bVar4 = FUN_00417985(*(undefined4 *)(pcVar2 + 4),0xf);
    param_1 = CONCAT31(extraout_var,1);
    if (CONCAT31(extraout_var,bVar4) != 0) {
      return param_1;
    }
  }
  return param_1 & 0xffffff00;
}


