
/* ==== FUN_0050234c @ 0050234c ==== 
 * signature: undefined __stdcall FUN_0050234c(void)
 * body: 0050234c-005023ab
 */

void FUN_0050234c(void)

{
  char cVar1;
  int iVar2;
  undefined2 local_c;
  undefined2 local_8;
  
  if (DAT_0052c500 != 0) {
    iVar2 = FUN_005021d3();
    if (iVar2 == 0) {
      local_c = (short)DAT_00537468;
      local_8 = (short)DAT_0053746c;
    }
    else {
      local_c = 0;
      local_8 = 0;
      cVar1 = FUN_00436231();
      if (cVar1 == '\0') {
        DAT_0052c504 = 1;
      }
      else {
        DAT_0052c504 = 2;
      }
    }
    FUN_00501b53(local_c,local_8);
  }
  return;
}


