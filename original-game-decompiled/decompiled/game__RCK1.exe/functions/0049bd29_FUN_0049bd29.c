
/* ==== FUN_0049bd29 @ 0049bd29 ==== 
 * signature: undefined4 * __stdcall FUN_0049bd29(HMODULE param_1, LPCSTR param_2)
 * body: 0049bd29-0049bda9
 */

undefined4 * FUN_0049bd29(HMODULE param_1,LPCSTR param_2)

{
  HRSRC hResInfo;
  DWORD DVar1;
  LPVOID _Src;
  HGLOBAL hResData;
  undefined4 *puVar2;
  
  hResData = (HGLOBAL)0x0;
  puVar2 = (undefined4 *)0x0;
  hResInfo = FindResourceA(param_1,param_2,&DAT_0052a6fc);
  if (hResInfo != (HRSRC)0x0) {
    DVar1 = SizeofResource(param_1,hResInfo);
    hResData = LoadResource(param_1,hResInfo);
    if (hResData == (HGLOBAL)0x0) {
      return (undefined4 *)0x0;
    }
    _Src = LockResource(hResData);
    puVar2 = (undefined4 *)FUN_0050471d((int)(short)DVar1,1);
    if (puVar2 != (undefined4 *)0x0) {
      FID_conflict__memcpy((void *)*puVar2,_Src,(int)(short)DVar1);
    }
  }
  if (hResData != (HGLOBAL)0x0) {
    FreeResource(hResData);
  }
  return puVar2;
}


