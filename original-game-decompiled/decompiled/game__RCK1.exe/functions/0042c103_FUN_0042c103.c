
/* ==== FUN_0042c103 @ 0042c103 ==== 
 * signature: ushort __stdcall FUN_0042c103(int * param_1, undefined4 param_2, int param_3)
 * body: 0042c103-0042c3e0
 */

ushort FUN_0042c103(int *param_1,undefined4 param_2,int param_3)

{
  HWND hWnd;
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 local_24;
  short local_1c [4];
  short local_14;
  tagPOINT local_10;
  HWND local_8;
  
  if (*(char *)(*param_1 + 0x11) == -1) {
    do {
      uVar6 = FUN_0045929d();
    } while ((char)uVar6 != '\0');
    uVar3 = 0;
  }
  else {
    FUN_0042c06f(param_1,param_3);
    hWnd = *(HWND *)(*param_1 + 0x124);
    uVar3 = FUN_0042befc(param_1,param_2);
    if ((uVar3 != 0) && (*(int *)(*param_1 + 0x124) == DAT_005287f0)) {
      DAT_005287fc = param_1;
      DAT_005287f8 = uVar3;
    }
    if (*(int *)(*param_1 + 0x124) == DAT_005287f0) {
      cVar2 = FUN_00458ff0();
      if (cVar2 != '\0') {
        GetCursorPos(&local_10);
        ScreenToClient(hWnd,&local_10);
        if (((((DAT_005287f4 == 0) || (DAT_005287f4 == 1)) || (DAT_005287f4 == 6)) ||
            ((DAT_005287f4 == 7 || (DAT_005287f4 == 2)))) || (DAT_005287f4 == 3)) {
          SendMessageA(hWnd,0x201,0,CONCAT22((undefined2)local_10.y,(undefined2)local_10.x));
        }
      }
      do {
        if (DAT_005287f8 == 0x81) {
          FUN_0042bd1a(DAT_005287fc,DAT_00528804);
        }
        uVar6 = FUN_0045929d();
      } while (((char)uVar6 != '\0') && (DAT_00528800 != 0));
      DAT_00528800 = 0;
      DAT_005287fc = (int *)0x0;
      DAT_005287f0 = 0;
      FUN_0042c03d();
      uVar3 = DAT_005287f8;
    }
    else {
      iVar7 = GetDlgCtrlID(hWnd);
      if ((char)((uint)iVar7 >> 8) == -3) {
        uVar3 = FUN_0042befc(param_1,param_2);
        if ((short)uVar3 < 0x81) {
          FUN_0042bc09(param_1,uVar3);
          local_8 = SetCapture(*(HWND *)(*param_1 + 0x124));
          uVar6 = FUN_0045929d();
          cVar2 = (char)uVar6;
          while (cVar2 != '\0') {
            uVar4 = FUN_0042bfed(param_1);
            if (uVar4 != 0) {
              uVar5 = 0;
              if (uVar4 == uVar3) {
                uVar5 = uVar3;
              }
              FUN_0042bc09(param_1,uVar5);
              if (DAT_0052880c == 1) {
                iVar7 = (int)(short)uVar3;
                piVar9 = (int *)0x8;
              }
              else {
                if (DAT_0052880c != 2) goto LAB_0042c394;
                iVar7 = 0;
                piVar9 = param_1;
                if (uVar4 == uVar3) {
                  iVar7 = (int)(short)uVar3;
                }
              }
              (*DAT_00528808)(piVar9,iVar7);
            }
LAB_0042c394:
            uVar6 = FUN_0045929d();
            cVar2 = (char)uVar6;
          }
          FUN_0042c03d();
          SetCapture(local_8);
          FUN_0042bc09(param_1,0);
          uVar4 = FUN_0042bfed(param_1);
          uVar3 = -(ushort)(uVar4 == uVar3) & uVar3;
        }
        else {
          pcVar1 = *(code **)(*param_1 + 0x18);
          if (pcVar1 != (code *)0x0) {
            iVar7 = (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,7,(int)(short)uVar3);
            if (iVar7 == 0) {
              local_8 = (HWND)FUN_004d8a9f();
              (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,0xb,local_8);
              local_24 = param_2;
              (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,6,&local_24);
              pcVar8 = (code *)0x0;
              if (DAT_0052880c != 1) {
                pcVar8 = DAT_00528808;
              }
              uVar6 = FUN_004ff22d(&local_8->unused,param_2,(short *)&local_24,local_1c,local_14,
                                   pcVar8);
              if ((uVar6 != 0) && (uVar6 != 0x80008000)) {
                (*pcVar1)(*(undefined1 *)(*param_1 + 0x123),param_1,5,uVar6);
              }
              FUN_004d89e6((uint *)local_8);
            }
          }
          FUN_0042c03d();
        }
      }
    }
  }
  return uVar3;
}


