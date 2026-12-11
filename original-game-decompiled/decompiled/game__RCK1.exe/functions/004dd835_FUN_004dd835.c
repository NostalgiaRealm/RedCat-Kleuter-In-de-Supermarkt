
/* ==== FUN_004dd835 @ 004dd835 ==== 
 * signature: bool __stdcall FUN_004dd835(void * param_1, void * param_2)
 * body: 004dd835-004dd852
 */

bool FUN_004dd835(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = _memcmp(param_1,param_2,8);
  return iVar1 == 0;
}


