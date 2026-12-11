
/* ==== FUN_10011ce1 @ 10011ce1 ==== 
 * signature: bool __cdecl FUN_10011ce1(LPCSTR param_1, int * param_2, char * param_3, int * param_4, LPSTR param_5)
 * body: 10011ce1-10011e4c
 */

bool __cdecl FUN_10011ce1(LPCSTR param_1,int *param_2,char *param_3,int *param_4,LPSTR param_5)

{
  char *_Source;
  uint uVar1;
  int iVar2;
  HANDLE hObject;
  char *this;
  
  this = s_COMSPEC_10021260;
  *param_3 = '\0';
  _Source = (char *)FUN_10017ef8((uchar *)s_COMSPEC_10021260);
  if (_Source != (char *)0x0) {
    if (DAT_1002236c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10022160 + *_Source * 2) & 0x103;
    }
    else {
      uVar1 = FUN_10018115(this,(int)*_Source,0x103);
    }
    if (((uVar1 != 0) && (_Source[1] == ':')) && (_Source[2] == '\\')) {
      _strncpy(param_3,_Source,3);
      param_3[3] = '\0';
    }
  }
  if (*param_3 == '\0') {
    lstrcpyA(param_3,&DAT_10021e60);
  }
  uVar1 = FUN_1001818a((int)*param_3);
  *param_3 = (char)uVar1;
  lstrcatA(param_3,param_1);
  iVar2 = FUN_1001383c(param_3,0,0);
  *param_2 = iVar2;
  if (iVar2 < 0) {
    *param_3 = 'C';
    iVar2 = FUN_1001383c(param_3,0,0);
    *param_2 = iVar2;
    if (iVar2 < 0) {
      lstrcpyA(param_3 + 3,s__GLBS382_TMP_10021ca0);
      hObject = (HANDLE)FUN_1001383c(param_3,1,1);
      *param_4 = (int)hObject;
      if ((int)hObject < 0) {
        *param_3 = 'A';
        lstrcpyA(param_3 + 3,param_1);
        iVar2 = FUN_1001383c(param_3,0,0);
        *param_2 = iVar2;
        if (-1 < iVar2) goto LAB_10011e14;
        lstrcpyA(param_3 + 3,s__GLBS382_TMP_10021ca0);
        hObject = (HANDLE)FUN_1001383c(param_3,1,1);
        *param_4 = (int)hObject;
        if ((int)hObject < 0) {
          return true;
        }
      }
      CloseHandle(hObject);
    }
  }
LAB_10011e14:
  lstrcpyA(param_5,param_3);
  lstrcpyA(param_5 + 3,s__GLBS382_TMP_10021ca0);
  lstrcpyA(param_3 + 3,param_1);
  iVar2 = FUN_1001383c(param_5,1,1);
  *param_4 = iVar2;
  return iVar2 < 0;
}


