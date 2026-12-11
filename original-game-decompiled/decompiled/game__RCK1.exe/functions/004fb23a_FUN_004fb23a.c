
/* ==== FUN_004fb23a @ 004fb23a ==== 
 * signature: char __stdcall FUN_004fb23a(undefined4 param_1, char param_2)
 * body: 004fb23a-004fb299
 */

char FUN_004fb23a(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  if (((((short)param_1 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < (short)param_1)) ||
      (param_1 < 0x10000)) ||
     (*(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                *DAT_0052b1c0) < param_1._2_2_)) {
    cVar1 = '\0';
  }
  else {
    iVar2 = FUN_00417827(param_1);
    cVar1 = FUN_004fb2dc(iVar2,param_2);
  }
  return cVar1;
}


