
/* ==== FUN_100146aa @ 100146aa ==== 
 * signature: undefined4 __cdecl FUN_100146aa(LPCSTR param_1, DWORD param_2, LPCSTR param_3, LPCSTR param_4, LPCSTR param_5, LPSTR param_6, PUINT param_7, LPSTR param_8, PUINT param_9)
 * body: 100146aa-100146da
 */

undefined4 __cdecl
FUN_100146aa(LPCSTR param_1,DWORD param_2,LPCSTR param_3,LPCSTR param_4,LPCSTR param_5,LPSTR param_6
            ,PUINT param_7,LPSTR param_8,PUINT param_9)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10014f7a(param_1);
  VerFindFileA(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar1;
}


