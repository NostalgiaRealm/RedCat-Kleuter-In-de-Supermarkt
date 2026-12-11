
/* ==== FUN_10008a30 @ 10008a30 ==== 
 * signature: bool __cdecl FUN_10008a30(FARPROC param_1)
 * body: 10008a30-10008a4a
 */

bool __cdecl FUN_10008a30(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


