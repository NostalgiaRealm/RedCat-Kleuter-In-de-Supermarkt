
/* ==== FUN_004918cd @ 004918cd ==== 
 * signature: char __stdcall FUN_004918cd(undefined4 param_1, int param_2, short param_3)
 * body: 004918cd-004918ee
 */

char FUN_004918cd(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  char cVar2;
  
  if (param_2 == 0) {
    cVar2 = '\0';
  }
  else {
    iVar1 = FUN_0049185b(param_2,param_3);
    cVar2 = '\x01' - (iVar1 == 0);
  }
  return cVar2;
}


