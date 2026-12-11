
/* ==== FUN_0049a9b2 @ 0049a9b2 ==== 
 * signature: int __stdcall FUN_0049a9b2(undefined4 param_1, int param_2)
 * body: 0049a9b2-0049aa14
 */

int FUN_0049a9b2(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int local_28 [7];
  int local_c;
  
  cVar1 = FUN_00497a1b((short *)&param_1,'\0');
  if (cVar1 == '\0') {
    iVar2 = -1;
  }
  else {
    local_c = -0x7ffbf821;
    FUN_00432631((short)param_1,0x30,param_2,DAT_0052f752,local_28);
    iVar2 = local_c;
    if ((local_c == -0x7ffbf821) && (cVar1 = FUN_0049a8c9((short)param_1,param_2), cVar1 != '\0')) {
      return 0;
    }
  }
  return iVar2;
}


