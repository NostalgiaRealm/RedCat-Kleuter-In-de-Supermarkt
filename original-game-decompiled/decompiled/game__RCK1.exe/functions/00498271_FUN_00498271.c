
/* ==== FUN_00498271 @ 00498271 ==== 
 * signature: undefined4 __stdcall FUN_00498271(undefined4 param_1)
 * body: 00498271-00498294
 */

int FUN_00498271(undefined4 param_1)

{
  char cVar1;
  uint3 extraout_var;
  int iVar2;
  
  cVar1 = FUN_00497a1b((short *)&param_1,'\0');
  iVar2 = (uint)extraout_var << 8;
  if (cVar1 != '\0') {
    iVar2 = FUN_00403042(DAT_0052f752,(short)param_1);
  }
  return iVar2;
}


