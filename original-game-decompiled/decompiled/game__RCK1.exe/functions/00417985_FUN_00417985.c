
/* ==== FUN_00417985 @ 00417985 ==== 
 * signature: bool __stdcall FUN_00417985(undefined4 param_1, short param_2)
 * body: 00417985-004179aa
 */

bool FUN_00417985(undefined4 param_1,short param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00417896(param_1);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)(iVar1 + 0xe) == param_2;
  }
  return bVar2;
}


