
/* ==== FUN_10005a69 @ 10005a69 ==== 
 * signature: int __cdecl FUN_10005a69(LPCSTR param_1, int param_2)
 * body: 10005a69-10005d44
 */

int __cdecl FUN_10005a69(LPCSTR param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  LPSTR lpString1;
  char *lpString1_00;
  LPCSTR lpString1_01;
  undefined4 local_858 [10];
  CHAR local_82d [981];
  char local_458 [256];
  byte local_358;
  CHAR local_210 [256];
  byte local_110 [256];
  int local_10;
  LPCSTR local_c;
  int local_8;
  
  iVar2 = FUN_100136c2(param_1,7,local_458);
  if (iVar2 == 0) {
    local_8 = 1;
    do {
      if ((*(char *)(DAT_10024f6c + 0x28) != '\0') || (*(int *)(DAT_10024f6c + 0x24) != 0)) break;
      lstrcpyA((LPSTR)local_110,param_1);
      lpString1 = FUN_10016116((LPCSTR)local_110,0x5c);
      if (*lpString1 == '\\') {
        lpString1 = lpString1 + 1;
      }
      lstrcpyA(lpString1,local_458);
      if ((local_358 & 0x10) == 0) {
        local_8 = 0;
        FUN_10018490(local_858,DAT_10024b60,0x2b);
        lstrcpyA(local_210,(LPCSTR)((int)DAT_10024b60 + 0x2b));
        lstrcatA(local_210,(LPCSTR)(local_110 + param_2));
        lstrcpyA(local_82d,local_210);
        lpString1_00 = FUN_1000c972(local_82d);
        local_c = FUN_1000c972((char *)((int)DAT_10024b60 + 0x2b));
        if (DAT_100256c0 != 0) {
          local_10 = DAT_100256c0;
          do {
            lstrcpyA(lpString1_00,local_c);
            lpString1_00 = FUN_1000c972(lpString1_00);
            local_c = FUN_1000c972(local_c);
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
        *lpString1_00 = '\0';
        lstrcpyA(lpString1_00 + 1,(LPCSTR)local_110);
        puVar1 = DAT_10024b60;
        DAT_10024b60 = local_858;
        iVar2 = FUN_10005d45();
        DAT_10024b60 = puVar1;
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_100137d6(local_458);
    } while (iVar2 == 0);
  }
  else {
    local_8 = 0;
  }
  FUN_1001381c((int)local_458);
  if ((*(byte *)((int)DAT_10024b60 + 2) & 1) != 0) {
    lstrcpyA(local_210,param_1);
    FUN_100122f8(local_210);
    lstrcatA(local_210,&DAT_100215d0);
    iVar2 = FUN_100136c2(local_210,0x17,local_458);
    while (((iVar2 == 0 && (*(char *)(DAT_10024f6c + 0x28) == '\0')) &&
           (*(int *)(DAT_10024f6c + 0x24) == 0))) {
      lstrcpyA((LPSTR)local_110,param_1);
      lpString1_01 = FUN_10016116((LPCSTR)local_110,0x5c);
      if (*lpString1_01 == '\\') {
        lpString1_01 = lpString1_01 + 1;
      }
      lstrcpyA(lpString1_01,local_458);
      if (((local_358 & 0x10) != 0) && (local_458[0] != '.')) {
        local_8 = 0;
        lstrcatA((LPSTR)local_110,param_1 + (int)(lpString1_01 + (-1 - (int)local_110)));
        iVar2 = FUN_10005a69((LPCSTR)local_110,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_100137d6(local_458);
    }
    FUN_1001381c((int)local_458);
  }
  if (local_8 != 0) {
    lstrcpyA((LPSTR)local_110,(LPCSTR)((int)DAT_10024b60 + 0x2b));
    lstrcatA((LPSTR)local_110,param_1 + param_2);
    FUN_1000a906(local_110,local_110);
    FUN_1000c328((LPCSTR)local_110);
  }
  return 0;
}


