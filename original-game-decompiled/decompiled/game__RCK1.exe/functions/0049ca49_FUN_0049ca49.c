
/* ==== FUN_0049ca49 @ 0049ca49 ==== 
 * signature: bool __stdcall FUN_0049ca49(LPCSTR param_1, char * param_2, LPCSTR param_3)
 * body: 0049ca49-0049ca70
 */

bool FUN_0049ca49(LPCSTR param_1,char *param_2,LPCSTR param_3)

{
  HWND pHVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 1;
  pHVar1 = (HWND)FUN_0049cdd0();
  uVar2 = FUN_0049cbfd(pHVar1,param_1,iVar3,param_2,param_3);
  return -1 < (short)uVar2;
}


