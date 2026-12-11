
/* ==== FUN_00465aca @ 00465aca ==== 
 * signature: undefined4 __stdcall FUN_00465aca(HWND param_1, undefined4 * param_2)
 * body: 00465aca-00465b8f
 */

undefined4 FUN_00465aca(HWND param_1,undefined4 *param_2)

{
  HWND pHVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int nIDDlgItem;
  LPCSTR lpString;
  int local_11c [70];
  
  if ((short)((int *)*param_2)[1] == 4) {
    piVar4 = (int *)*param_2;
    piVar5 = local_11c;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  else {
    FUN_004bc169(local_11c,(byte *)0x0,2,0x104);
  }
  iVar3 = FUN_004b71a3(local_11c);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    piVar4 = local_11c;
    piVar5 = (int *)*param_2;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    param_2[2] = 1;
    iVar3 = FUN_0040eba0();
    nIDDlgItem = 0x480;
    pHVar1 = param_1;
    lpString = PTR_s_Untitled_005297b4;
    if (iVar3 != 0) {
      pHVar1 = GetParent(param_1);
    }
    pHVar1 = GetDlgItem(pHVar1,nIDDlgItem);
    SetWindowTextA(pHVar1,lpString);
    iVar3 = FUN_0040eba0();
    if (iVar3 != 0) {
      param_1 = GetParent(param_1);
    }
    PostMessageA(param_1,0x111,1,0);
    uVar2 = 1;
  }
  return uVar2;
}


