
/* ==== FUN_1000c37c @ 1000c37c ==== 
 * signature: undefined __cdecl FUN_1000c37c(undefined4 param_1)
 * body: 1000c37c-1000c3d0
 */

void __cdecl FUN_1000c37c(undefined4 param_1)

{
  DWORD DVar1;
  CHAR local_104 [256];
  
  if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
    wsprintfA(local_104,s_Made_Dir___s_10021b4c,param_1);
    DVar1 = lstrlenA(local_104);
    FileWrite(DAT_10021030,local_104,DVar1);
  }
  return;
}


