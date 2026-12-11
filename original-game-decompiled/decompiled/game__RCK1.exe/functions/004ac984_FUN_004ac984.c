
/* ==== FUN_004ac984 @ 004ac984 ==== 
 * signature: undefined4 __stdcall FUN_004ac984(int * param_1)
 * body: 004ac984-004aca08
 */

undefined4 FUN_004ac984(int *param_1)

{
  char *_Filename;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  _Filename = *(char **)(param_1[1] + 0x124);
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80040389;
  }
  else {
    *param_1 = 3;
    iVar1 = (**(code **)(*param_1 + 0x3c))(param_1);
    if (iVar1 == 0) {
      iVar1 = __access(_Filename,6);
      if (iVar1 != 0) {
        *param_1 = 1;
        iVar1 = __access(_Filename,4);
        if (iVar1 != 0) {
          *param_1 = 2;
          iVar1 = __access(_Filename,2);
          if (iVar1 != 0) {
            uVar2 = 0x80040384;
            *param_1 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}


