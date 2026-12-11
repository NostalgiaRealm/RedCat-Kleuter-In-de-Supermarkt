
/* ==== FUN_004a8b8a @ 004a8b8a ==== 
 * signature: int __stdcall FUN_004a8b8a(void)
 * body: 004a8b8a-004a8bae
 */

int FUN_004a8b8a(void)

{
  SIZE_T SVar1;
  
  SVar1 = DAT_0052ab78;
  if (DAT_0052ab78 == 0) {
    SVar1 = GlobalCompact(0);
  }
  return *DAT_005385d4 + SVar1;
}


