
/* ==== FUN_0043c129 @ 0043c129 ==== 
 * signature: undefined __stdcall FUN_0043c129(void)
 * body: 0043c129-0043c175
 */

void FUN_0043c129(void)

{
  uint uVar1;
  short sVar2;
  
  if (DAT_00528ad4 != 0) {
    FUN_0043b933(DAT_00528ad4);
    DAT_00528ad4 = 0;
    DAT_00528ad0 = 0;
  }
  sVar2 = 0;
  do {
    uVar1 = (&DAT_00528ab8)[sVar2];
    if (uVar1 != 0) {
      FUN_0043c118(uVar1);
      (&DAT_00528ab8)[sVar2] = 0;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 4);
  return;
}


