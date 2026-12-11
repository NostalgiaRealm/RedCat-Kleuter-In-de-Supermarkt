
/* ==== FUN_004a538b @ 004a538b ==== 
 * signature: undefined __stdcall FUN_004a538b(char param_1)
 * body: 004a538b-004a53ba
 */

void FUN_004a538b(char param_1)

{
  if (param_1 != DAT_00536568) {
    if (param_1 == '\0') {
      FUN_004bf495(0xffff);
    }
    else {
      FUN_004a571a();
      FUN_004bf462(0xffff);
    }
    DAT_00536568 = param_1;
  }
  return;
}


