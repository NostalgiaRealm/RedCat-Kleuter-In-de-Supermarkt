
/* ==== FUN_1000e0d8 @ 1000e0d8 ==== 
 * signature: char * __cdecl FUN_1000e0d8(char * param_1, LPSTR param_2)
 * body: 1000e0d8-1000e1aa
 */

char * __cdecl FUN_1000e0d8(char *param_1,LPSTR param_2)

{
  LPCSTR pCVar1;
  uint *puVar2;
  LPCSTR pCVar3;
  uint uVar4;
  undefined *extraout_ECX;
  undefined *extraout_ECX_00;
  undefined *this;
  undefined *puVar5;
  CHAR local_104 [256];
  
  FUN_1001616e(param_2,(uint *)&DAT_10021bd0);
  lstrcpyA(param_1,param_2);
  if (*param_1 != ';') {
    pCVar1 = FUN_100160dc(param_1,0x3b);
    if (pCVar1 != (LPCSTR)0x0) {
      *pCVar1 = '\0';
    }
    pCVar1 = FUN_1001613b(param_1,(uint *)&DAT_10021bd0);
    puVar2 = FUN_10019020((uint *)&DAT_10021bd0,*pCVar1);
    if (puVar2 == (uint *)0x0) {
      pCVar1 = pCVar1 + 1;
    }
    *pCVar1 = '\0';
    for (; param_1 <= pCVar1; pCVar1 = pCVar1 + -1) {
      if (*pCVar1 == '\\') goto LAB_1000e14a;
    }
    this = extraout_ECX;
    if (*pCVar1 == '\\') {
LAB_1000e14a:
      this = (undefined *)0x3d;
      pCVar3 = FUN_100160dc(param_1,0x3d);
      if (pCVar3 != (LPCSTR)0x0) {
        lstrcpyA(local_104,pCVar1 + 1);
        lstrcpyA(pCVar3 + 1,local_104);
        this = extraout_ECX_00;
      }
    }
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar4 = (byte)PTR_DAT_10022160[*param_1 * 2] & 8;
        this = PTR_DAT_10022160;
      }
      else {
        puVar5 = (undefined *)0x8;
        uVar4 = FUN_10018115(this,(int)*param_1,8);
        this = puVar5;
      }
      if (uVar4 == 0) break;
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


