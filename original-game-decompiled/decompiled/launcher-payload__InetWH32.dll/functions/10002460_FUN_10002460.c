
/* ==== FUN_10002460 @ 10002460 ==== 
 * signature: int __cdecl FUN_10002460(UINT param_1)
 * body: 10002460-100024ce
 */

int __cdecl FUN_10002460(UINT param_1)

{
  int iVar1;
  CHAR local_150 [80];
  CHAR local_100 [256];
  
  iVar1 = LoadStringA(DAT_10006000,param_1,local_100,0x100);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_10006000,7,local_150,0x50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = MessageBoxA((HWND)0x0,local_100,local_150,0x40);
  return iVar1;
}


