
/* ==== FUN_10008a10 @ 10008a10 ==== 
 * signature: bool __cdecl FUN_10008a10(LPVOID param_1, UINT_PTR param_2)
 * body: 10008a10-10008a2f
 */

bool __cdecl FUN_10008a10(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


