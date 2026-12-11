
/* ==== FUN_004eeca1 @ 004eeca1 ==== 
 * signature: undefined4 __stdcall FUN_004eeca1(int * param_1, int param_2)
 * body: 004eeca1-004eedd2
 */

undefined4 FUN_004eeca1(int *param_1,int param_2)

{
  int iVar1;
  HWND hWnd;
  int *piVar2;
  LRESULT LVar3;
  uint uVar4;
  ushort *lpString;
  ushort *puVar5;
  uint uVar6;
  
  if (((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) &&
     (hWnd = *(HWND *)(iVar1 + 0x42), hWnd != (HWND)0x0)) {
    FUN_004d983a(hWnd,(undefined2 *)(iVar1 + 0x20),(undefined2 *)(iVar1 + 0x22));
    if ((param_2 != 0) || (LVar3 = SendMessageA(hWnd,0xb8,0,0), LVar3 != 0)) {
      uVar4 = GetWindowTextLengthA(hWnd);
      uVar6 = (uVar4 & 0xffff) + 1;
      *(short *)(*param_1 + 0x3c) = (short)uVar4;
      lpString = FUN_004a8c7f(uVar6);
      if (lpString != (ushort *)0x0) {
        uVar4 = GetWindowTextA(hWnd,(LPSTR)lpString,uVar6);
        puVar5 = FUN_004a8c7f((uint)(ushort)((ushort)uVar4 >> 1) + (uVar4 & 0xffff) + 1);
        if (puVar5 != (ushort *)0x0) {
          uVar4 = FUN_004a86b6((byte *)lpString,(byte *)puVar5,(ushort)uVar4);
          *(undefined1 *)((uVar4 & 0xffff) + (int)puVar5) = 0;
          piVar2 = *(int **)(*param_1 + 0x3e);
          if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
            uVar6 = FUN_004a8dfd(piVar2,uVar4 & 0xffff);
            if ((char)uVar6 != '\0') {
              if ((short)uVar4 != 0) {
                FUN_004a9151(puVar5,(void *)**(undefined4 **)(*param_1 + 0x3e),uVar4 & 0xffff);
              }
              *(short *)(*param_1 + 0x3c) = (short)uVar4;
            }
            SendMessageA(hWnd,0xb9,0,0);
          }
          FUN_004a8d9f((uint)puVar5);
        }
        FUN_004a8d9f((uint)lpString);
      }
    }
    FUN_004f05d6(param_1);
    FUN_004eec2d(hWnd,param_1);
    return 1;
  }
  return 0;
}


