
/* ==== FUN_0046bb79 @ 0046bb79 ==== 
 * signature: undefined __stdcall FUN_0046bb79(void)
 * body: 0046bb79-0046bbc7
 */

void FUN_0046bb79(void)

{
  char local_84 [128];
  
  GetProfileStringA(&DAT_00529ab4,s_sLongDate_00529ac4,&DAT_005280ec,local_84,0x80);
  if (local_84[0] != '\0') {
    lstrcpyA(&DAT_00537fd6,local_84);
    FUN_0046bbc8(DAT_00529a2c,local_84);
  }
  return;
}


