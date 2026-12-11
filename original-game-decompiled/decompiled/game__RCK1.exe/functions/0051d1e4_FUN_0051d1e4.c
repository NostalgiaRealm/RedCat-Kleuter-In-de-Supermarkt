
/* ==== FUN_0051d1e4 @ 0051d1e4 ==== 
 * signature: undefined __stdcall FUN_0051d1e4(int * param_1)
 * body: 0051d1e4-0051d2d0
 */

void FUN_0051d1e4(int *param_1)

{
  short sVar1;
  uint uVar2;
  HGLOBAL pvVar3;
  ushort uVar4;
  
  FUN_0051d2d1((int)param_1);
  sVar1 = (short)param_1[0x5bd];
  if ((sVar1 == 0) || (sVar1 == 3)) {
    FUN_00520616((int)param_1);
    Sleep(0x3c);
  }
  sVar1 = (short)param_1[0x5bd];
  if (((sVar1 == 0) || (sVar1 == 3)) || (sVar1 == 2)) {
    FUN_0051db16((int)param_1);
  }
  FUN_0051d2fa(param_1,1);
  FUN_0051d2fa(param_1,0);
  uVar2 = 0;
  do {
    uVar4 = (short)uVar2 + 1;
    FUN_0051d9d9(param_1,(int *)((int)param_1 + uVar2 * 0x38 + 0xf0e));
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x24);
  if (param_1[0x5d3] != 0) {
    FUN_0051e5ca((int)param_1);
  }
  uVar4 = 0;
  if ((short)param_1[0xb] != 0) {
    do {
      uVar2 = (uint)uVar4;
      uVar4 = uVar4 + 1;
      FUN_0051e500(*(undefined4 *)((int)param_1 + 0x16),(int)(param_1 + uVar2 * 0x25 + 0xc));
    } while (uVar4 < *(ushort *)(param_1 + 0xb));
  }
  if (*(int *)((int)param_1 + 0xe) != 0) {
    FUN_0051dae7((int)param_1,*(DWORD *)((int)param_1 + 10));
  }
  DestroyWindow(*(HWND *)((int)param_1 + 0x1742));
  pvVar3 = GlobalHandle(param_1);
  GlobalUnlock(pvVar3);
  pvVar3 = GlobalHandle(param_1);
  GlobalFree(pvVar3);
  return;
}


