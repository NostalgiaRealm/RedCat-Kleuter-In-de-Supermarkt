
/* ==== FUN_004d46dd @ 004d46dd ==== 
 * signature: bool __stdcall FUN_004d46dd(ushort param_1, ushort param_2)
 * body: 004d46dd-004d473f
 */

bool FUN_004d46dd(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  
  if ((((-1 < (short)param_1) && (-1 < (short)param_2)) && (param_1 < DAT_005368f0)) &&
     ((param_2 < DAT_005368d8 &&
      (uVar1 = FUN_004d4692(DAT_005368d4,DAT_005368e0,param_1,param_2), (char)uVar1 == '\0')))) {
    uVar1 = FUN_004d4692(DAT_005368ec,DAT_005368d0,param_1,param_2);
    return (char)uVar1 == '\0';
  }
  return false;
}


