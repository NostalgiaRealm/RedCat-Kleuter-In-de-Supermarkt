
/* ==== FUN_0049c9e4 @ 0049c9e4 ==== 
 * signature: undefined4 * __stdcall FUN_0049c9e4(LPCSTR param_1)
 * body: 0049c9e4-0049ca16
 */

undefined4 * FUN_0049c9e4(LPCSTR param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = lstrlenA(param_1);
  puVar2 = (undefined4 *)FUN_0050471d(iVar1 + 1U,1);
  if (puVar2 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar2,param_1,iVar1 + 1U);
  }
  return puVar2;
}


