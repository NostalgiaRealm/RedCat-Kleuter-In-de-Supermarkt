
/* ==== FUN_100146db @ 100146db ==== 
 * signature: DWORD __cdecl FUN_100146db(int param_1, DWORD param_2, LPCSTR param_3, LPCSTR param_4, uint * param_5, uint * param_6, uint * param_7, LPSTR param_8, PUINT param_9)
 * body: 100146db-1001483a
 */

DWORD __cdecl
FUN_100146db(int param_1,DWORD param_2,LPCSTR param_3,LPCSTR param_4,uint *param_5,uint *param_6,
            uint *param_7,LPSTR param_8,PUINT param_9)

{
  int iVar1;
  uint *puVar2;
  LPCSTR szDestFileName;
  DWORD DVar3;
  BOOL BVar4;
  uint local_304 [64];
  uint local_204 [64];
  uint local_104 [64];
  
  if (param_1 == 0) {
    if (DAT_1002588c != 0) {
      lstrcpyA((LPSTR)local_204,(LPCSTR)param_5);
      FUN_10013984(local_204,0);
      param_5 = local_204;
      lstrcpyA((LPSTR)local_104,(LPCSTR)param_6);
      FUN_10013984(local_104,0);
      param_6 = local_104;
      lstrcpyA((LPSTR)local_304,(LPCSTR)param_7);
      FUN_10013984(local_304,0);
      param_7 = local_304;
    }
    DVar3 = VerInstallFileA(param_2,param_3,param_4,(LPCSTR)param_5,(LPCSTR)param_6,(LPCSTR)param_7,
                            param_8,param_9);
  }
  else {
    param_9 = (PUINT)*param_9;
    wsprintfA((LPSTR)local_104,s__s__s_100212f0,param_6,param_4);
    iVar1 = FUN_10013b31((LPCSTR)local_104);
    if (iVar1 == 0) {
      FUN_10013984(local_104,0);
      puVar2 = local_104;
    }
    else {
      FUN_10015002((LPSTR)local_204,(LPCSTR)local_104);
      puVar2 = local_204;
    }
    szDestFileName = FUN_1000c6c5((LPCSTR)puVar2);
    DVar3 = VerInstallFileA(param_2,param_3,szDestFileName,(LPCSTR)param_5,(LPCSTR)param_6,
                            (LPCSTR)param_7,param_8,(PUINT)&param_9);
    if ((iVar1 != 0) && (BVar4 = MoveFileA((LPCSTR)local_204,(LPCSTR)local_104), BVar4 == 0)) {
      DVar3 = DVar3 | 0x80;
    }
  }
  return DVar3;
}


