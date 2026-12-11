
/* ==== FUN_0051d000 @ 0051d000 ==== 
 * signature: undefined4 * __stdcall FUN_0051d000(void)
 * body: 0051d000-0051d1e3
 */

undefined4 * FUN_0051d000(void)

{
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  UINT UVar4;
  undefined4 *puVar5;
  HGLOBAL hMem;
  HMODULE hInstance;
  BOOL BVar6;
  HWND pHVar7;
  ushort uVar8;
  ushort uVar9;
  tagWNDCLASSA local_2c;
  
  UVar4 = waveOutGetNumDevs();
  if (UVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    hMem = GlobalAlloc(0x2042,0x17ea);
    puVar5 = GlobalLock(hMem);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_005207b4((undefined1 *)puVar5,0x17ea);
      FID_conflict__memcpy(puVar5 + 0x5d7,&DAT_0052af58,0x42);
      FID_conflict__memcpy((void *)((int)puVar5 + 0x179e),&DAT_0052afa0,0x24);
      FUN_0051dde9((int)puVar5);
      FUN_0051e06c((int)puVar5);
      FUN_0051e1ec((int)puVar5);
      puVar2 = (undefined4 *)((uint)*(ushort *)((int)puVar5 + 0x972) * 0x12 + 0x1700 + (int)puVar5);
      *(undefined4 *)((int)puVar5 + 0x16ee) = *puVar2;
      *(undefined4 *)((int)puVar5 + 0x16f2) = puVar2[1];
      *(undefined4 *)((int)puVar5 + 0x16f6) = puVar2[2];
      *(undefined4 *)((int)puVar5 + 0x16fa) = puVar2[3];
      *(undefined2 *)((int)puVar5 + 0x16fe) = *(undefined2 *)(puVar2 + 4);
      sVar3 = *(short *)(puVar5 + 0x5bd);
      if (((sVar3 == 0) || (sVar3 == 3)) || (sVar3 == 2)) {
        hInstance = GetModuleHandleA((LPCSTR)0x0);
        BVar6 = GetClassInfoA(hInstance,&DAT_0052ae6c,&local_2c);
        if (BVar6 == 0) {
          local_2c.style = 0;
          local_2c.cbClsExtra = 0;
          local_2c.cbWndExtra = 0;
          local_2c.lpfnWndProc = FUN_0051e19d;
          local_2c.hIcon = (HICON)0x0;
          local_2c.hInstance = hInstance;
          local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
          local_2c.hbrBackground = (HBRUSH)0x0;
          local_2c.lpszMenuName = (LPCSTR)0x0;
          local_2c.lpszClassName = &DAT_0052ae6c;
          RegisterClassA(&local_2c);
        }
        pHVar7 = CreateWindowExA(0,&DAT_0052ae70,s_WorldCupFever_0052ae74,0x8000000,-1000,-1000,1,1,
                                 (HWND)0x0,(HMENU)0x0,hInstance,(LPVOID)0x0);
        *(HWND *)((int)puVar5 + 0x1742) = pHVar7;
      }
      sVar3 = FUN_0051db02((int)puVar5,(LPDWORD)((int)puVar5 + 10));
      piVar1 = (int *)((int)puVar5 + 0xe);
      if (sVar3 == 0) {
        *piVar1 = 1;
      }
      else {
        *piVar1 = 0;
      }
      if (*piVar1 == 0) {
        *(undefined4 *)((int)puVar5 + 0x12) = 0xffffffff;
      }
      else {
        *(DWORD *)((int)puVar5 + 0x12) = *(LPDWORD)((int)puVar5 + 10);
      }
      uVar8 = 0;
      if (*(ushort *)((int)puVar5 + 0x97a) != 0) {
        do {
          uVar9 = uVar8 + 1;
          *(undefined4 *)((int)puVar5 + (uint)uVar8 * 0xb2 + 0xa22) = 0xffffffff;
          *(undefined4 *)((int)puVar5 + (uint)uVar8 * 0xb2 + 0xa2a) = 0;
          *(undefined4 *)((int)puVar5 + (uint)uVar8 * 0xb2 + 0xa26) = 0;
          uVar8 = uVar9;
        } while (uVar9 < *(ushort *)((int)puVar5 + 0x97a));
      }
      *(undefined2 *)(puVar5 + 0x3c3) = 0;
      *puVar5 = 1;
      GetModuleHandleA((LPCSTR)0x0);
      *(code **)((int)puVar5 + 0x17c6) = FUN_005206b2;
      FUN_0051e5db((int)puVar5);
    }
  }
  return puVar5;
}


