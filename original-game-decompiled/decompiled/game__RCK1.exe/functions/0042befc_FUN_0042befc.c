
/* ==== FUN_0042befc @ 0042befc ==== 
 * signature: undefined2 __stdcall FUN_0042befc(int * param_1, undefined4 param_2)
 * body: 0042befc-0042bfcc
 */

undefined2 FUN_0042befc(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar2 = 0;
  iVar4 = *param_1;
  if ((*(char *)(iVar4 + 0x10) != '\0') && (*(char *)(iVar4 + 0x11) != -1)) {
    if (DAT_005287f0 == *(HWND *)(iVar4 + 0x124)) {
      switch(DAT_005287f4) {
      case 0:
        uVar2 = 0x14;
        break;
      case 1:
        uVar2 = 0x15;
        break;
      case 2:
        uVar2 = 0x16;
        break;
      case 3:
        uVar2 = 0x17;
        break;
      case 4:
      case 5:
        uVar2 = 0x81;
        break;
      case 6:
        uVar2 = 0x16;
        break;
      case 7:
        uVar2 = 0x17;
      }
    }
    else {
      iVar4 = GetDlgCtrlID(*(HWND *)(iVar4 + 0x124));
      if ((char)((uint)iVar4 >> 8) == -3) {
        pcVar1 = *(code **)(*param_1 + 0x18);
        if (pcVar1 != (code *)0x0) {
          uVar2 = (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,1,param_2);
        }
      }
      else if (((*(int *)(*param_1 + 0x18) != 0x10) &&
               (uVar3 = FUN_004df705(param_2,(short *)(*param_1 + 8)), (char)uVar3 != '\0')) &&
              ((*(int *)(*param_1 + 0x18) == 1 || (uVar2 = 10, *(int *)(*param_1 + 0x18) == 2)))) {
        uVar2 = 0xb;
      }
    }
  }
  return uVar2;
}


