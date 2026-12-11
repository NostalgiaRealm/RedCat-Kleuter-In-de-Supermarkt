
/* ==== FUN_004bff3e @ 004bff3e ==== 
 * signature: int __stdcall FUN_004bff3e(SIZE_T param_1)
 * body: 004bff3e-004bff8d
 */

int FUN_004bff3e(SIZE_T param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  DAT_0052b384 = 1;
  iVar2 = FUN_004a8d33();
  if ((int)param_1 < 0x4b001) {
    param_1 = 0x4b000;
  }
  iVar3 = FUN_004143db();
  if (iVar3 < (int)param_1) {
    cVar1 = FUN_004c00eb(param_1,0x21);
    if (cVar1 != '\0') {
      iVar3 = FUN_004a8d33();
      iVar3 = iVar3 - iVar2;
    }
  }
  DAT_0052b384 = 0;
  return iVar3;
}


