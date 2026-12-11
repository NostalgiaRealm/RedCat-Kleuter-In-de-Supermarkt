
/* ==== FUN_1001394d @ 1001394d ==== 
 * signature: undefined __cdecl FUN_1001394d(HANDLE param_1, LPWORD param_2, LPWORD param_3)
 * body: 1001394d-10013983
 */

void __cdecl FUN_1001394d(HANDLE param_1,LPWORD param_2,LPWORD param_3)

{
  _FILETIME local_14;
  _FILETIME local_c;
  
  GetFileTime(param_1,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_c);
  FileTimeToLocalFileTime(&local_c,&local_14);
  FileTimeToDosDateTime(&local_14,param_2,param_3);
  return;
}


