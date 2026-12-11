
/* ==== FUN_00438c9d @ 00438c9d ==== 
 * signature: undefined __stdcall FUN_00438c9d(LPCSTR param_1, LPCSTR param_2, INT param_3)
 * body: 00438c9d-00438ce3
 */

void FUN_00438c9d(LPCSTR param_1,LPCSTR param_2,INT param_3)

{
  CHAR local_108 [260];
  
  _memset(local_108,0,0x104);
  FUN_0040d7be(local_108);
  GetPrivateProfileIntA(param_1,param_2,param_3,local_108);
  return;
}


