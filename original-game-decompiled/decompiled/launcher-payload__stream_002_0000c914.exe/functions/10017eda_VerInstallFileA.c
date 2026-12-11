
/* ==== VERSION.DLL::VerInstallFileA @ 10017eda ==== 
 * signature: DWORD __stdcall VerInstallFileA(DWORD uFlags, LPCSTR szSrcFileName, LPCSTR szDestFileName, LPCSTR szSrcDir, LPCSTR szDestDir, LPCSTR szCurDir, LPSTR szTmpFile, PUINT lpuTmpFileLen)
 * body: 10017eda-10017edf
 * thunk to: VERSION.DLL::VerInstallFileA
 */

DWORD VerInstallFileA(DWORD uFlags,LPCSTR szSrcFileName,LPCSTR szDestFileName,LPCSTR szSrcDir,
                     LPCSTR szDestDir,LPCSTR szCurDir,LPSTR szTmpFile,PUINT lpuTmpFileLen)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10017eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = VerInstallFileA(uFlags,szSrcFileName,szDestFileName,szSrcDir,szDestDir,szCurDir,szTmpFile,
                          lpuTmpFileLen);
  return DVar1;
}


