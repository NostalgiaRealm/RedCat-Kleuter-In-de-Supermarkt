
/* ==== FUN_100089ed @ 100089ed ==== 
 * signature: undefined FUN_100089ed(void)
 * body: 100089ed-100089ef
 */

bool FUN_100089ed(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


