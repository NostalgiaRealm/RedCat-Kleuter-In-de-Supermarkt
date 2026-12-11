
/* ==== FUN_004efe60 @ 004efe60 ==== 
 * signature: undefined __stdcall FUN_004efe60(byte * param_1, size_t param_2, int * param_3)
 * body: 004efe60-004eff99
 */

void FUN_004efe60(byte *param_1,size_t param_2,int *param_3)

{
  HWND hWnd;
  ushort *lParam;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 local_14;
  undefined4 local_10;
  short local_a;
  short local_8;
  short local_6;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    hWnd = *(HWND *)(*param_3 + 0x42);
    if (hWnd == (HWND)0x0) {
      piVar2 = (int *)FUN_004f3cfd(param_3);
      if (piVar2 == (int *)0x0) {
        FUN_004efcf9(1,param_1,param_2,param_3,&local_a,&local_10,&local_14);
        FUN_004efcf9(0,param_1,param_2,param_3,&local_a,&local_10,&local_14);
      }
      else {
        puVar3 = (uint *)FUN_004f2f2e(param_3,piVar2,0,1,*(short *)(*param_3 + 0x20));
        FUN_004f3a80(param_1,param_2,puVar3,param_3);
        FUN_004a8dbe(puVar3);
      }
    }
    else {
      lParam = FUN_004a8c7f(((int)param_2 >> 1) + param_2 + 1);
      if (lParam != (ushort *)0x0) {
        iVar1 = FUN_004a8668(param_1,(byte *)lParam,(short)param_2);
        *(undefined1 *)((int)(short)iVar1 + (int)lParam) = 0;
        FUN_004d983a(hWnd,&local_6,&local_8);
        if (local_8 != local_6) {
          SendMessageA(hWnd,0xb1,(int)local_6,(int)local_6);
        }
        SendMessageA(hWnd,0xc2,0,(LPARAM)lParam);
        if (local_8 != local_6) {
          SendMessageA(hWnd,0xb1,(int)local_6,(int)local_8);
        }
        FUN_004a8d9f((uint)lParam);
        FUN_004eeca1(param_3,1);
      }
    }
  }
  return;
}


