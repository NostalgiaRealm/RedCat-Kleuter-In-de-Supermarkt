
/* ==== FUN_0049af33 @ 0049af33 ==== 
 * signature: undefined __stdcall FUN_0049af33(undefined4 param_1, int * param_2)
 * body: 0049af33-0049af7f
 */

void FUN_0049af33(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_00497a1b((short *)&param_1,'\0');
  if (cVar2 != '\0') {
    iVar1 = (short)param_1 * 0x14 + 0x5522 + DAT_0052f752;
    FUN_004923cf(*(int **)((short)param_1 * 0x14 + 0x552e + DAT_0052f752));
    FUN_004923bf(param_2);
    FUN_0049aeb0(iVar1,(ushort)param_1,param_2);
  }
  return;
}


