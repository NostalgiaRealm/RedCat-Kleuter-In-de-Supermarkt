
/* ==== VERSION.DLL::VerFindFileA @ 10017ed4 ==== 
 * signature: DWORD __stdcall VerFindFileA(DWORD uFlags, LPCSTR szFileName, LPCSTR szWinDir, LPCSTR szAppDir, LPSTR szCurDir, PUINT lpuCurDirLen, LPSTR szDestDir, PUINT lpuDestDirLen)
 * body: 10017ed4-10017ed9
 * thunk to: VERSION.DLL::VerFindFileA
 */

DWORD VerFindFileA(DWORD uFlags,LPCSTR szFileName,LPCSTR szWinDir,LPCSTR szAppDir,LPSTR szCurDir,
                  PUINT lpuCurDirLen,LPSTR szDestDir,PUINT lpuDestDirLen)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = VerFindFileA(uFlags,szFileName,szWinDir,szAppDir,szCurDir,lpuCurDirLen,szDestDir,
                       lpuDestDirLen);
  return DVar1;
}


