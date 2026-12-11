
/* ==== FUN_100089f0 @ 100089f0 ==== 
 * signature: bool __cdecl FUN_100089f0(void * param_1, UINT_PTR param_2)
 * body: 100089f0-10008a0f
 */

bool __cdecl FUN_100089f0(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


