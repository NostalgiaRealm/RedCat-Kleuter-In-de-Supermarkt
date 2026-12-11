
/* ==== FUN_00498295 @ 00498295 ==== 
 * signature: undefined4 __stdcall FUN_00498295(undefined4 param_1)
 * body: 00498295-004982b8
 */

int FUN_00498295(undefined4 param_1)

{
  char cVar1;
  uint3 extraout_var;
  int iVar2;
  
  cVar1 = FUN_00497a1b((short *)&param_1,'\0');
  iVar2 = (uint)extraout_var << 8;
  if (cVar1 != '\0') {
    iVar2 = FUN_0040861e(DAT_0052f752,(short)param_1);
  }
  return iVar2;
}


