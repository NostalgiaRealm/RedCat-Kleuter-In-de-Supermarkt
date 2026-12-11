
/* ==== FUN_00467c5e @ 00467c5e ==== 
 * signature: bool __stdcall FUN_00467c5e(char param_1)
 * body: 00467c5e-00467c93
 */

bool FUN_00467c5e(char param_1)

{
  short sVar1;
  bool bVar2;
  short local_2;
  
  sVar1 = FUN_00467bfa(param_1 + 0x41,&local_2);
  if (sVar1 == -1) {
    bVar2 = false;
  }
  else {
    bVar2 = (&DAT_00535438)[sVar1] == '\x02';
  }
  return bVar2;
}


