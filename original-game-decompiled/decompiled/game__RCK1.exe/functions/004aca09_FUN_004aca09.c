
/* ==== FUN_004aca09 @ 004aca09 ==== 
 * signature: undefined4 __stdcall FUN_004aca09(int * param_1)
 * body: 004aca09-004aca79
 */

undefined4 FUN_004aca09(int *param_1)

{
  char *_Filename;
  int iVar1;
  uint _Mode;
  undefined4 uVar2;
  byte unaff_retaddr;
  
  uVar2 = 0;
  _Filename = *(char **)(param_1[1] + 0x124);
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80040389;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x3c))(param_1);
    if (iVar1 == 0) {
      _Mode = FUN_004ac92c(unaff_retaddr);
      iVar1 = FID_conflict___wchmod(_Filename,_Mode);
      if (iVar1 == 0) {
        iVar1 = __access(_Filename,2);
        if (iVar1 == -1) {
          uVar2 = 0x80040384;
        }
      }
      else {
        uVar2 = FUN_004ac899();
      }
    }
    else {
      uVar2 = 0x80040001;
    }
  }
  return uVar2;
}


