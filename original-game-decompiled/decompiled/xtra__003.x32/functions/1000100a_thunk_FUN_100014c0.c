
/* ==== thunk_FUN_100014c0 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_100014c0(int param_1, int param_2, int param_3)
 * body: 1000100a-1000100e
 * thunk to: FUN_100014c0
 */

void thunk_FUN_100014c0(int param_1,int param_2,int param_3)

{
  UINT uStyle;
  WORD WVar1;
  undefined4 uVar2;
  HFILE HVar3;
  _OFSTRUCT _Stack_88;
  
  if (*(int *)(param_1 + 0xc) != -1) {
    uVar2 = 0x80040051;
    goto LAB_10001564;
  }
  if ((param_2 < 0) || (2 < param_2)) {
switchD_1000153f_caseD_5:
    uVar2 = 0x80040055;
  }
  else {
    if ((param_3 < 0) || (2 < param_3)) {
      uVar2 = 0x80040056;
      goto LAB_10001564;
    }
    *(char *)(param_1 + 0x10) = (char)param_2;
    uStyle = *(UINT *)(&DAT_10010038 + param_2 * 4);
    *(char *)(param_1 + 0x11) = (char)param_3;
    HVar3 = OpenFile(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),&_Stack_88,uStyle);
    *(HFILE *)(param_1 + 0xc) = HVar3;
    WVar1 = 0;
    if (HVar3 == -1) {
      WVar1 = _Stack_88.nErrCode;
    }
    switch(WVar1) {
    case 0:
      uVar2 = 0;
      break;
    default:
      uVar2 = 0x80040053;
      break;
    case 5:
    case 0xc:
      goto switchD_1000153f_caseD_5;
    case 8:
      uVar2 = 0x80040002;
    }
  }
LAB_10001564:
  thunk_FUN_100035d0(uVar2);
  return;
}


